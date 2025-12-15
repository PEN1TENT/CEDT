class RoomUtil {
  static baseURL = "https://demo.mycourseville.com/act6/";
  static roomApiURL = `${RoomUtil.baseURL}roomapi/`;
  static ROOMSIZE = { w: 800, h: 600 };
  static isReady = false;

  // It might be useful for the "players" object to be used for storing all the players in the room. The key could be the player's number and the value could be the Player object.
  static players = {};

  static getSecret() {
    const urlParams = new URLSearchParams(window.location.search);
    return urlParams.get("secret") || null;
  }
  static getPlayerNumber() {
    const urlParams = new URLSearchParams(window.location.search);
    return urlParams.get("player") || null;
  }

  static getInitAndStartGames(scene, myPlayer) {
    // Fetch the initial player look data from the server
    fetch(`${RoomUtil.roomApiURL}getplayerlook.php`, {
      method: "GET",
      headers: {
        "X-Secret": RoomUtil.getSecret(),
      },
    })
      .then((response) => response.json())
      .then((data) => {
        // Let RoomUtil.initAllPlayers() handle the initialization of the players based on data.
        RoomUtil.initAllPlayers(scene, data, myPlayer);

        // For Part 3:
        // Once we have the Player objects, we can start fetching the player position data from the server
        RoomUtil.fetchAllPlayersXY(scene, true);
      })
      .catch((error) =>
        console.error("Error fetching player look data:", error)
      );
  }

  static initAllPlayers(scene, data, myPlayer) {
    // - iterate through the data,
    // - instantiate the Player objects,
    // - and keep the references to all of the Playes objects in RoomUtil.players
    console.log(data);

    // First, always initialize our own player.
    // Use the data from the server if it exists, otherwise the player will get a default look.
    const myPlayerData = data[myPlayer.playerNumber];
    myPlayer.initLookAndVisual(scene, myPlayerData);
    RoomUtil.players[myPlayer.playerNumber] = myPlayer;

    // Next, initialize all other players from the server data, skipping our own.
    Object.keys(data).forEach((key) => {
      console.log('ไม่บอก');
      if (key === myPlayer.playerNumber) {
        return; // Skip to the next iteration
      }
      console.log('บอก'); 
      const otherPlayerData = data[key];
      const otherPlayer = new Player(key);
      otherPlayer.initLookAndVisual(scene, otherPlayerData);
      RoomUtil.players[key] = otherPlayer;
    });
  }

  static fetchAllPlayersXY(scene, init = false) {
    fetch(`${RoomUtil.roomApiURL}getplayerxy.php`, {
      method: "GET",
      headers: {
        "X-Secret": RoomUtil.getSecret(),
      },
    })
      .then((response) => response.json())
      .then((data) => {
        Object.keys(data).forEach((playerNumber) => {
          const playerData = data[playerNumber];
          const player = RoomUtil.players[playerNumber];

          if (player) {
            // Always update the target so the player moves towards the latest destination.
            player.setTarget(playerData.tx, playerData.ty);

            // On the very first fetch, snap the player to their current server position.
            if (init) {
              player.setPosition(playerData.x, playerData.y);
            }
          }
        });

        // If this was the initial fetch, the game is now ready to start the update loop.
        if (init) {
          RoomUtil.isReady = true;
        }
      })
      .catch((error) => console.error("Error fetching player XY data:", error));
  }
}

class Player {
  // Represents a player in the game
  constructor(playerNumber) {
    this.playerNumber = playerNumber;
    this.look = null; // The look of the player. This is an object with shape and color properties
    this.visual = null; // The Phaser visual representation (graphics object) of the player
    this.posX = Math.random() * RoomUtil.ROOMSIZE.w;
    this.posY = Math.random() * RoomUtil.ROOMSIZE.h;
    this.targetX = this.posX;
    this.targetY = this.posY;
  }

  // Convert color names to hex codes
  getHexFromColorName(colorName) {
    const colorMap = {
      purple: "0x800080",
      blue: "0x0000ff",
      red: "0xff0000",
      orange: "0xffa500",
      yellow: "0xffff00",
      green: "0x008000",
    };

    return colorMap[colorName.toLowerCase()] || 0x000000; // Default to black if color not found
  }

  initLookAndVisual(scene, look) {
    this.look = look;
    // Safely check if look and look.shape are valid before creating a custom visual.
    if (this.look?.shape === "circle") {
      this.visual = scene.add.circle(
        this.posX,
        this.posY,
        10,
        this.getHexFromColorName(this.look.color || 'black')
      );
    } else if (this.look?.shape === "square") {
      this.visual = scene.add.rectangle(
        this.posX,
        this.posY,
        20,
        20,
        this.getHexFromColorName(this.look.color || 'black')
      );
    } else {
      // The default look is a red circle.
      this.visual = scene.add.circle(this.posX, this.posY, 10, 0xff0000);
    }
  }

  setPosition(x, y) {
    this.posX = x;
    this.posY = y;
    // Might be a good idea to update the visual representation's position if it exists
    if (this.visual) {
      this.visual.setPosition(x, y);
    }
  }

  setTarget(x, y) {
    this.targetX = x;
    this.targetY = y;
  }

  // Call this method every frame to smoothly update the player's position
  updatePlayerInRoom() {
    // Calculate the distance to the target
    const dx = this.targetX - this.posX;
    const dy = this.targetY - this.posY;
    const distance = Math.sqrt(dx * dx + dy * dy);

    // If the player is very close to the target, snap to it to stop moving.
    if (distance < 1) {
      this.posX = this.targetX;
      this.posY = this.targetY;
    } else {
      // Move a fraction of the distance towards the target each frame for smooth animation.
      this.posX += dx * 0.05;
      this.posY += dy * 0.05;
    }

    if (this.visual) {
      this.visual.setPosition(this.posX, this.posY);
    }
  }
}

class MyPlayer extends Player {
  // Represents the player controlled by the current user
  constructor(secret, playerNumber) {
    super(playerNumber);
    this.secret = secret;
  }
  setTarget(x, y) {
    super.setTarget(x, y);
    this.updateMyselfToServer();
  }
  updateMyselfToServer() {
    // Send the new target position to the server
    const data = new URLSearchParams();
    data.append("x", this.targetX);
    data.append("y", this.targetY);

    fetch(`${RoomUtil.roomApiURL}update.php`, {
      method: "POST",
      headers: {
        "X-Secret": this.secret,
        "Content-Type": "application/x-www-form-urlencoded",
      },
      body: data,
    }).catch((error) =>
      console.error("Error updating player position:", error)
    );
  }

  initLookAndVisual(scene, look) {
    // Override the parent method so that your player has a thick black border.
    // First, call the parent's method to create the basic visual object.
    super.initLookAndVisual(scene, look);
    // Then, if the visual was successfully created, add a border to it.
    if (this.visual) {
      this.visual.setStrokeStyle(4, 0x000000);
    }
  }
}

// Start the app logic
let game, myPlayer, lastFetchTime, fetchInterval;
let secret = RoomUtil.getSecret();
let playerNumber = RoomUtil.getPlayerNumber();
if (!secret) {
  alert("No secret provided.");
} else if (!playerNumber) {
  alert("No player number provided.");
} else {
  let config = {
    type: Phaser.AUTO,
    width: RoomUtil.ROOMSIZE.w,
    height: RoomUtil.ROOMSIZE.h,
    parent: "gameContainer",
    scene: {
      preload: preload,
      create: create,
      update: update,
    },
  };
  game = new Phaser.Game(config);
  myPlayer = new MyPlayer(RoomUtil.getSecret(), RoomUtil.getPlayerNumber());
  lastFetchTime = 0;
  fetchInterval = 5000; // Fetch data every 5 seconds
}

function preload() {
  this.load.image("background", "assets/gridbg.png");
}

function create() {
  // Adding the background image
  this.add.image(
    RoomUtil.ROOMSIZE.w / 2,
    RoomUtil.ROOMSIZE.h / 2,
    "background"
  );

  // This is just to make sure that Phaser is working
  this.add.text(50, 50, `Room Server : ${RoomUtil.roomApiURL}`, {
    font: "12px Courier",
    fill: "#000000",
  });

  this.lastFetchTime = 0; // Reset timer on scene creation

  this.input.on(
    "pointerdown",
    function (pointer) {
      myPlayer.setTarget(pointer.x, pointer.y);
    },
    this
  );

  RoomUtil.getInitAndStartGames(this, myPlayer);
}

function update(time, delta) {
  if (RoomUtil.isReady) {
    Object.values(RoomUtil.players).forEach((player) => {
      player.updatePlayerInRoom();
    });

    // Check if it's time to fetch new data
    this.lastFetchTime += delta;
    if (this.lastFetchTime >= fetchInterval) {
      this.lastFetchTime = 0;
      // Fetch the current player data from the server, but not as an initial fetch.
      RoomUtil.fetchAllPlayersXY(this, false);
    }
  }
}

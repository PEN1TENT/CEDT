#include <iostream>
#include <string>
#include <map>
#include <set>
#include <vector>
#include <utility>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int Q;
    if (!(cin >> Q)) return 0;

    map<string, set<string>> events;
    map<string, string> user_location;

    vector<pair<int, pair<string, string>>> history;

    while (Q--) {
        string command;
        cin >> command;

        if (command == "ADDEVENT") {
            string e;
            cin >> e;
            if (events.find(e) == events.end()) {
                events[e];
            }
        }
        else if (command == "REGISTER") {
            string e, name;
            cin >> e >> name;

            if (user_location.find(name) != user_location.end()) {
                history.push_back({0, {"", ""}});
            } else {
                events[e].insert(name);
                user_location[name] = e;
                history.push_back({1, {e, name}});
            }
        }
        else if (command == "CANCEL") {
            string e, name;
            cin >> e >> name;

            if (events.find(e) == events.end() || events[e].find(name) == events[e].end()) {
                history.push_back({0, {"", ""}});
            } else {
                events[e].erase(name);
                user_location.erase(name);
                history.push_back({2, {e, name}});
            }
        }
        else if (command == "SHOW") {
            string e;
            cin >> e;
            if (events.find(e) != events.end()) {
                for (const auto& user : events[e]) {
                    cout << user << " ";
                }
            }
            cout << "\n";
        }
        else if (command == "UNDO") {
            if (history.empty()) continue;

            auto last = history.back();
            history.pop_back();

            int type = last.first;
            string e = last.second.first;
            string name = last.second.second;

            if (type == 0) {
                continue;
            }
            else if (type == 1) {
                events[e].erase(name);
                user_location.erase(name);
            }
            else if (type == 2) {
                events[e].insert(name);
                user_location[name] = e;
            }
        }
    }

    return 0;
}

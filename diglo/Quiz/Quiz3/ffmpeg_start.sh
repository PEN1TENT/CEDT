#!/bin/zsh
# Get the current date and time dynamically
current_date=$(date +"%Y-%m-%d")
current_time=$(date +"%H-%M")

# Combine date and time for output filename
outputFile="./$current_date"_"$current_time.mkv"

# Echo the output file path for confirmation
echo Output file: $outputFile

# Run ffmpeg to capture the desktop with the specified settings
ffmpeg -f avfoundation -r 2 -probesize 40M -threads 1 -i "2" -vcodec libx264 -b:v 256k "$outputFile"




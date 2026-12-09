/* 
File: readFile.c
System: Playlists
Purpose: Reads a playlist from a text file and populates the playlist array.
Author: Dawson DesRoches
Created: 2026-12-05
Modified: 2026-12-09
*/

#include <stdio.h>
#include <string.h>
#include "readFile.h"

void readFile(char playlist[300][2][128], int listNum){
  // Determine the filename based on the list number
  char name[128];
  if(listNum == 1){
    strncpy(name, "playlist1.txt", sizeof(name) - 1);
  } else {
    strncpy(name, "playlist2.txt", sizeof(name) - 1);
  }
  name[sizeof(name) - 1] = '\0';

  // Variable declarations for reading the file
  const char *delimiter = ",";
  char artist[128];
  char song[128];
  char line[256];
  int index = 0;
  char *split_point;

  // Open the file for reading
  FILE *file = fopen(name, "r");
  if (file == NULL) {
    printf("Error opening file\n");
    return;
  }
  // Read each line from the file and process it
  // The expected format of each line is "song,artist"
  while (fgets(line, sizeof(line), file) != NULL) {
    song[0] = '\0';
    artist[0] = '\0';
    split_point = NULL;
    split_point = strstr(line, delimiter);
    
    if (split_point != NULL) {
      *split_point = '\0';
      // get the song and artist name from the line
      strncpy(song, line, sizeof(song) - 1);
      strncpy(artist, split_point + strlen(delimiter), sizeof(artist) - 1);
      song[sizeof(song) - 1] = '\0';
      artist[sizeof(artist) - 1] = '\0';

      // store the song and artist name in the playlist array
      strncpy(playlist[index][0], song, 127);
      playlist[index][0][127] = '\0';

      strncpy(playlist[index][1], artist, 127);
      playlist[index][1][127] = '\0';
    } 
    else {
        printf("Delimiter not found.\n");
    }
    // Increment the index for the next playlist entry
    index++;
    if(index >= 300){
      break;
    }
  }

  fclose(file);
  return;
}
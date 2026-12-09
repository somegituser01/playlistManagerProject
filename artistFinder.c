/* 
File: artistFinder.c
System: song actions
Purpose: Finds all songs by a specific artist in a playlist.
Author: Dawson DesRoches 
Created: 2026-12-03
Modified: 2026-12-09
*/

#include <stdio.h>
#include <string.h>
#include "artistFinder.h"

int findArtist(char playlist[300][2][128], char artist[128]){
  int found = 0;
  char newArtist[128] = " ";
  strncat(newArtist, artist, 128);
  strncat(newArtist, "\n\0", 128);

  for(int i = 0; i < 300; i++){
    if(playlist[i][0][0] != '\0' && playlist[i][1][0] != '\0'){
      if(strcmp(playlist[i][1], newArtist) == 0){
        printf("Songs: %s - %s\n", playlist[i][0], playlist[i][1]);
        found++;
      }
    }
  }
  if(found == 0){
    printf("No songs found by artist: %s\n", newArtist);
  }
  return found;
}
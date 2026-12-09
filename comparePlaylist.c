/* 
File: comparePlaylist.c
System: Playlists
Purpose: Compares two playlists and finds the songs that are in both.
Author: Cayetano Perez
Created: 2026-11-29
Modified: 2026-12-09
*/
#include "comparePlaylist.h"
#include <string.h>

void playlists_comparePlaylist(char playlist1[300][2][128], char playlist2[300][2][128],char repeats[300][2][128]){
    // Logic: compare every song in playlist1 with every song in playlist2.
    // If the name and the artist both match, copy the song into repeats.

    // Step 1: clear repeats 
    for (int i = 0; i < 300; i++){
        repeats[i][0][0] = '\0';
        repeats[i][1][0] = '\0';
    }

    // Step 2: counter for how many repeats were found
    int counter = 0;

    // Step 3: loop through playlist1
    for (int i = 0; i < 300; i++) { 
        // Step 4: loop through playlist2 the same way
        for (int j = 0; j < 300 && playlist2[j][0][0] != '\0'; j++) {
            // Step 5: if the name AND the artist match, copy the song into repeats
            if (strcmp(playlist1[i][0], playlist2[j][0]) == 0 && strcmp(playlist1[i][1], playlist2[j][1]) == 0) {
                strcpy(repeats[counter][0], playlist1[i][0]);
                strcpy(repeats[counter][1], playlist1[i][1]);
                counter++;
            }
        } 
    }
}
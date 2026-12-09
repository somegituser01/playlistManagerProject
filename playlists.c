/* 
File: playlists.c
System: Playlists
Purpose: Manages playlist operations such as inserting, deleting, and replacing songs.
Author: Preston Smith
Created: 2026-12-05
Modified: 2026-12-08
*/

#include <string.h>
#include "playlists.h"


// Replace a song at a specific position in the playlist with a new title and artist.
void replaceSong(char playlist[300][2][128], int i, const char* title, const char* artist) {

strcpy(playlist[i][0], title);
strcpy(playlist[i][1], artist);

}

// Find the next available position for inserting a song in the playlist starting from a given index.
int findNextNullSong(char playlist[300][2][128], int start){
for (int i = start; i < 300; i++){
    if (playlist[i][0][0] == '\0' || playlist[i][1][0] == '\0')
        return i;
}
    return -1;
}

// Insert a new song into the playlist at the next available position.
int insertSong(char playlist[300][2][128], const char* title, const char* artist){
int pos = findNextNullSong(playlist, 0);
    if (pos == -1)
        return 0; // No position avaiable (Playlist already contains 300 songs)
    replaceSong(playlist, pos, title, artist);
return 1;

}
// Delete a song from the playlist at a specific position and shift the remaining songs up.
void deleteSong(char playlist[300][2][128], int pos){
    replaceSong(playlist, pos, "", "");
    for (int i = pos+1; i < 300; i++){
        swapSongs(playlist, i, pos);
    }
}
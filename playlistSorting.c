/* 
File: playlistSorting.c
System: Playlists
Purpose:  Sorts a playlist based on the specified choice (e.g., by song name or artist) using selection sort.
Author : Preston Smith
Created : 2026 - 12 - 03
Modified : 2026 - 12 - 09
*/

#include <string.h>
#include "playlistSorting.h"

void swapSongs(char playlist[300][2][128], int i1, int i2){

    char song[2][128];

    memcpy(song[0], playlist[i1][0], 128);
    memcpy(playlist[i1][0], playlist[i2][0], 128);
    memcpy(playlist[i2][0], song[0], 128);

    memcpy(song[1], playlist[i1][1], 128);
    memcpy(playlist[i1][1], playlist[i2][1], 128);
    memcpy(playlist[i2][1], song[1], 128);

}

void sortPlaylist(char playlist[300][2][128], int choice, int count){
    choice = choice - 1;
    // Implementation of the selection sort algorithm// i is the index of the next element being sorted
    for (int i = 0; i < count-1; i++){
        // next is going to be the next element to be swapped with the beginning of the unsorted section (i)
        int next = i;
        // Find what should be the next position in the playlist
        for (int o = i + 1; o < count; o++){

            char* str1 = playlist[o][choice];
            char* str2 = playlist[next][choice];
            int cmp = strcmp(str1, str2);
            if (cmp < 0)
                next = o;
        }
        // Swap the found minimum element with the first element
        swapSongs(playlist, next, i);
    }
}
/* 
File: playlistSorting.h
System: Playlists
Purpose:  Header File for playlist sorting
Author : Preston Smith
Created : 2026 - 12 - 03
Modified : 2026 - 12 - 05
*/
#ifndef PLAYLISTSORTING_H
#define PLAYLISTSORTING_H

void swapSongs(char playlist[300][2][128], int i1, int i2);
void sortPlaylist(char playlist[300][2][128], int choice, int count);
#endif // PLAYLISTSORTING_H

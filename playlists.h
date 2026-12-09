/* 
File: playlists.h
System: Playlists
Purpose:  Header File for playlist operations
Author : Preston Smith
Created : 2026 - 12 - 04
Modified : 2026 - 12 - 09
*/
void replaceSong(char playlist[300][2][128], int i, const char* title, const char* artist);
int findNextNullSong(char playlist[300][2][128], int start);
int insertSong(char playlist[300][2][128], const char* title, const char* artist);
void deleteSong(char playlist[300][2][128], int pos);




/* 
File: main.c
System: Main menu
Purpose: Handles the main menu and user interactions for playlist management.
Author: Dawson DesRoches
Color: Cayetano Perez
Created: 2026-12-02
Modified: 2026-12-09
*/

#include <stdio.h>
#include <string.h>

// Include custom modules for playlist management
#include "readFile.h"
#include "playlists.h"
#include "playlistSorting.h"
#include "artistFinder.h"
#include "comparePlaylist.h"

//Colors
#define BOLD_HIGH_GREEN "\033[1;92m"
#define HIGH_INTENSITY_YELLOW "\033[0;93m"
#define BOLD_HIGH_BLUE "\033[1;94m"
#define BOLD_HIGH_RED "\033[1;91m"
#define RESET "\033[0m"

// Function prototype for functions not in the custom modules
void displayPlaylist(char playlist[300][2][128]);

int main() {
  // Initialize playlists and repeats arrays with empty strings
  char playlist1 [300][2][128] = {{{""}}};
  char playlist2 [300][2][128] = {{{""}}};
  char repeats [300][2][128] = {{{""}}};

  // Initialize currentPlaylist and choice variables
  int currentPlaylist = 0;
  int choice = 0;

  printf(BOLD_HIGH_BLUE "Welcome to Playlist Manager\n" RESET);
  
  // Read playlists from files

  readFile(playlist1, 1);
  readFile(playlist2, 2);

  printf(BOLD_HIGH_GREEN "Playlists loaded\n" RESET);
  
  // Main menu loop for selecting playlists and actions
  while( choice != -1){
    printf(BOLD_HIGH_BLUE "Which playlist would you like to interact with?\n" RESET);
    printf(HIGH_INTENSITY_YELLOW "1. Playlist 1\n2. Playlist 2\n-1. Exit\n" RESET);
    scanf("%d", &choice);
    currentPlaylist = choice;
    if(currentPlaylist == 1){
      printf(BOLD_HIGH_GREEN "You selected Playlist 1\n" RESET);
    }   
    else if(currentPlaylist == 2){
      printf(BOLD_HIGH_GREEN "You selected Playlist 2\n" RESET);
   }
  // Prompt for action within the selected playlist
  // 1. View Playlist
  // 2. Sort playlist
  // 3. Compare playlists
  // 4. Find artist
  // 5. Delete song
  // 6. Insert song
  // -1. Exit
  if(choice == -1)
    break;
  printf(HIGH_INTENSITY_YELLOW "Please Select Action:\n1. View Playlist\n2. Sort playlist\n3. Compare playlists\n4. Find artist\n5. Delete song\n6. Insert song\n-1. Exit\n" RESET);
  scanf("%d", &choice);
  // Handle the action choice within the selected playlist
    switch (choice) {
      case 1:
        // Display the current playlist before showing the action menu
        printf(BOLD_HIGH_BLUE "Displaying playlist\n" RESET);
        if(currentPlaylist == 1){
          displayPlaylist(playlist1);
        } else if(currentPlaylist == 2){
          displayPlaylist(playlist2);
        }
        break;
      case 2:
        // Sort the playlist based on user choice
        printf(BOLD_HIGH_BLUE "Sorting playlist\n" RESET);
        int sortChoice;
        printf(HIGH_INTENSITY_YELLOW "Sort by:\n1. Song\n2. Artist\n" RESET);
        scanf("%d", &sortChoice);
        if(currentPlaylist == 1){
          // Sort playlist1
          sortPlaylist(playlist1, sortChoice, 300);
        } else if(currentPlaylist == 2){
          // Sort playlist2
          sortPlaylist(playlist2, sortChoice, 300);
        }
        break;
      case 3:
        // Compare the two playlists to find duplicate songs
        printf(BOLD_HIGH_BLUE "Finding Duplicate Songs\n" RESET);
        playlists_comparePlaylist(playlist1, playlist2, repeats);
        displayPlaylist(repeats);
        break;
      case 4:
        // Find songs by a specific artist within the current playlist
        printf(BOLD_HIGH_BLUE "Finding Artist Menu\n" RESET);
        char artist[128];

        printf(HIGH_INTENSITY_YELLOW "Enter artist name: " RESET);
        scanf(" %[^\n]", artist);

        printf(BOLD_HIGH_GREEN "\nDisplaying songs by artist: %s\n\n" RESET, artist);
        int count = 0;

        if(currentPlaylist == 1){
          count = findArtist(playlist1, artist);
        } 
        else if(currentPlaylist == 2){
          count = findArtist(playlist2, artist);
        }
        printf(BOLD_HIGH_GREEN "Total songs by artist: %s: %d\n" RESET, artist, count);
        break;
      case 5:
        // Delete a song from the current playlist
        printf(BOLD_HIGH_BLUE "Deleting song\n" RESET);
        int deletePos;
        printf(HIGH_INTENSITY_YELLOW "Enter position of song to delete: " RESET);
        scanf("%d", &deletePos);
        if(currentPlaylist == 1){
          deleteSong(playlist1, deletePos);
        } else if(currentPlaylist == 2){
          deleteSong(playlist2, deletePos);
        }
        break;
       case 6:
          // Insert a new song into the current playlist
          printf(BOLD_HIGH_BLUE "Inserting song\n" RESET);
          char title[128];
          char newTitle[128] = "\n";
          char newArtist[127];
          printf(HIGH_INTENSITY_YELLOW "Enter song title: " RESET);
          scanf(" %[^\n]", title);
          strncat(newTitle, title, 128);
          printf(HIGH_INTENSITY_YELLOW "Enter artist name: " RESET);
          scanf(" %[^\n]", newArtist);
          if(currentPlaylist == 1){
            insertSong(playlist1, newTitle, newArtist);
          } else if(currentPlaylist == 2){
            insertSong(playlist2, newTitle, newArtist);
          }
          break;
      default:
        if(choice != -1)
          printf(BOLD_HIGH_RED "Invalid choice\n" RESET);
        break;
    }
  }
  // Exit the program after the main menu loop ends
  printf(BOLD_HIGH_GREEN "Exiting Playlist Manager\n" RESET);
  return 0;
}

void displayPlaylist(char playlist[300][2][128]){
  for(int i = 0; i < 300; i++){
    if(playlist[i][0][0] != '\0' && playlist[i][1][0] != '\0'){
      printf("%s - %s\n", playlist[i][0], playlist[i][1]);
    }
  }
}
<h1>Playlist Manager</h1>

<h3>Description</h3>

This project helps you manage song playlists. Currently contains a good set of features.

<h3>Features</h3>

<li>Manage 2 playlists simultaneously</li>
<li>Support for up to 300 songs per playlist</li>
<li>Reading playlists from files</li>
<li>Searching in playlists</li>
<li>Sorting the playlists by song title or artist name</li>
<li>Adding and removing your own songs from the playlist</li>
<li>Coloring in the terminal for neatness</li>

<h3>Running the project</h3>

To run the program on windows, you can be lazy and just download the executable from the latest release.

For other operating systems or playing with the code, you must compile it yourself:

**Visual Studio MIGHT NOT WORK because _s functions are not used, you can still use it by replacing these with _s counterparts**

Using VSCode with CMake: **YOU CAN USE VSCODE WITHOUT CMAKE TOO, ITS JUST MY PREFERRED WAY TO COMPILE C/C++ PROGRAMS WITH VSCODE**
1. Make sure you use the correct compiler (which should be downloaded if you downloaded visual studio with Microsoft C/C++ extensions)
2. Install CMake if you haven't already
3. Create CMakeLists.txt and add the code after these steps
4. Do CTRL SHIFT + P -> CMake configure and select the compiler

CMakeLists.txt contents:

cmake_minimum_required(VERSION 3.10)
project(PlaylistManager)

add_executable(PlaylistManager main.c playlists.c playlistSorting.c readFile.c comparePlaylist.c artistFinder.c)

**IF THE PLAYLIST MANAGER CANNOT READ THE TEXT FILES, THEY ARE NOT NAMED RIGHT AND IN THE WRONG PLACE:**
- They **MUST** be in the **SAME** location as the executable!
- They also **MUST** have the **SAME** name as published in the repo!

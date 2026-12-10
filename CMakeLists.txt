# CMakeLists.txt
# This file is for anyone wishing to compile this project via CMake
# Place the file in the top level directory in vscode to use it
# Author: Preston Smith
# Date: 12/09/2026

cmake_minimum_required(VERSION 3.10)
project(PlaylistManager)

add_executable(PlaylistManager main.c playlists.c playlistSorting.c readFile.c comparePlaylist.c artistFinder.c)
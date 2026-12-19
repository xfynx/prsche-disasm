cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1018 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1017-session-player-link/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1016-session-track-relocate")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1016-session-track-relocate/session_track_relocate_1016.cpp")

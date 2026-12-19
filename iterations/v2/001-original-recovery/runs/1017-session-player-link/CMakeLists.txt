cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1017 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1014-session-helper-integration/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1015-session-player-refresh")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1015-session-player-refresh/session_player_refresh_1015.cpp")

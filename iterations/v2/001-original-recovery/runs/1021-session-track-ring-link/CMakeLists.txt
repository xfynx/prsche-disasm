cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1021 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1018-session-track-link/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1019-session-track-ring")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1019-session-track-ring/session_track_ring_1019.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/session_ring_data_1021.cpp")

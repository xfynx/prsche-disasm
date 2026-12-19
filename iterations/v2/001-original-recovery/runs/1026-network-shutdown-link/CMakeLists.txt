cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1026 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1023-session-record-link/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1025-network-shutdown-leaf")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1025-network-shutdown-leaf/network_shutdown_1025.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/network_shutdown_data_1026.cpp")

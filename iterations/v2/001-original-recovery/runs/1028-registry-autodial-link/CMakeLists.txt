cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1028 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1026-network-shutdown-link/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1027-registry-autodial-leaf")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1027-registry-autodial-leaf/registry_autodial_1027.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/registry_autodial_data_1028.cpp")

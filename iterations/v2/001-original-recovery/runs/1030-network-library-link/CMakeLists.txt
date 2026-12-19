cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1030 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1028-registry-autodial-link/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1029-network-library-init")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1029-network-library-init/network_library_init_1029.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/network_library_data_1030.cpp")

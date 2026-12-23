cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1577 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1575-startup-data-alias-link/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1566-startup_layer_0048e1a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1567-startup_layer_004152e0"
  "${CMAKE_CURRENT_LIST_DIR}/../1568-startup_layer_00424460"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1566-startup_layer_0048e1a0/startup_layer_0048e1a0_1566.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1567-startup_layer_004152e0/startup_layer_004152e0_1567.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1568-startup_layer_00424460/startup_layer_00424460_1568.cpp"
)

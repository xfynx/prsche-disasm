cmake_minimum_required(VERSION 3.20)
project(porsche_integration_948 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../946-sky-parent-admission/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../947-sky-leaf-signatures")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../947-sky-leaf-signatures/sky_leaves_signatures_947.cpp")

cmake_minimum_required(VERSION 3.20)
project(porsche_integration_944 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../938-sky-vertex-admission/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../941-sky-vertex-grid-slot"
  "${CMAKE_CURRENT_SOURCE_DIR}/../942-sky-vertex-tail"
  "${CMAKE_CURRENT_SOURCE_DIR}/../943-sky-vertex-slots")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../941-sky-vertex-grid-slot/sky_vertex_grid_slot_941.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../942-sky-vertex-tail/sky_vertex_tail_942.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../943-sky-vertex-slots/sky_vertex_slots_943.cpp")

cmake_minimum_required(VERSION 3.20)
project(porsche_integration_988 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../983-sky-cluster-admission-3/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../968-tiny-leaves-8"
  "${CMAKE_CURRENT_SOURCE_DIR}/../984-sky-vertex-tail-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../968-tiny-leaves-8/tiny_leaves_8_968.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../984-sky-vertex-tail-closure/sky_vertex_tail_closure_984.cpp")

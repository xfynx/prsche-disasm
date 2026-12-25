cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2153 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2140-startup-body-batch-consolidation-15/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2082-startup-layer-005390d0"
  "${CMAKE_CURRENT_LIST_DIR}/../2083-startup-layer-00467180"
  "${CMAKE_CURRENT_LIST_DIR}/../2084-startup-layer-0059f530"
  "${CMAKE_CURRENT_LIST_DIR}/../2085-startup-layer-0059f7c0"
  "${CMAKE_CURRENT_LIST_DIR}/../963-tiny-leaves-3"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2082-startup-layer-005390d0/startup_layer_005390d0_2082.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2083-startup-layer-00467180/startup_layer_00467180_2083.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2084-startup-layer-0059f530/startup_layer_0059f530_2084.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2085-startup-layer-0059f7c0/startup_layer_0059f7c0_2085.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../963-tiny-leaves-3/tiny_leaves_3_963.cpp"
)

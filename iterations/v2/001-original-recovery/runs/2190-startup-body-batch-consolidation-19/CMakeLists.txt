cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2190 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2185-startup-data-owners-29/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2168-startup-layer-00466e60"
  "${CMAKE_CURRENT_LIST_DIR}/../2169-startup-layer-00468ae0"
  "${CMAKE_CURRENT_LIST_DIR}/../2170-startup-layer-0047c2c0"
  "${CMAKE_CURRENT_LIST_DIR}/../2171-startup-layer-0047c3a0"
  "${CMAKE_CURRENT_LIST_DIR}/../2173-startup-layer-005aef00"
  "${CMAKE_CURRENT_LIST_DIR}/../2174-startup-layer-00478640"
  "${CMAKE_CURRENT_LIST_DIR}/../2175-startup-layer-00536e30"
  "${CMAKE_CURRENT_LIST_DIR}/../2176-startup-layer-00466db0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2168-startup-layer-00466e60/startup_layer_00466e60_2168.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2169-startup-layer-00468ae0/startup_layer_00468ae0_2169.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2170-startup-layer-0047c2c0/startup_layer_0047c2c0_2170.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2171-startup-layer-0047c3a0/startup_layer_0047c3a0_2171.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2173-startup-layer-005aef00/startup_layer_005aef00_2173.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2174-startup-layer-00478640/startup_layer_00478640_2174.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2175-startup-layer-00536e30/startup_layer_00536e30_2175.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2176-startup-layer-00466db0/startup_layer_00466db0_2176.cpp"
)

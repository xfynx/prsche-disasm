cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2090 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2044-startup-data-owners-25/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2057-startup-layer-00423eb0"
  "${CMAKE_CURRENT_LIST_DIR}/../2058-startup-layer-004b7ab0"
  "${CMAKE_CURRENT_LIST_DIR}/../2059-startup-layer-00440180"
  "${CMAKE_CURRENT_LIST_DIR}/../2060-startup-layer-00424390"
  "${CMAKE_CURRENT_LIST_DIR}/../2061-startup-layer-0056b5b0"
  "${CMAKE_CURRENT_LIST_DIR}/../2062-startup-layer-0042e480"
  "${CMAKE_CURRENT_LIST_DIR}/../2063-startup-layer-0059fe10"
  "${CMAKE_CURRENT_LIST_DIR}/../2064-startup-layer-0048edf0"
  "${CMAKE_CURRENT_LIST_DIR}/../2073-startup-layer-00420660"
  "${CMAKE_CURRENT_LIST_DIR}/../2074-startup-layer-00420680"
  "${CMAKE_CURRENT_LIST_DIR}/../2075-startup-layer-004206a0"
  "${CMAKE_CURRENT_LIST_DIR}/../2076-startup-layer-004206c0"
  "${CMAKE_CURRENT_LIST_DIR}/../2077-startup-layer-00420700"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2057-startup-layer-00423eb0/startup_layer_00423eb0_2057.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2058-startup-layer-004b7ab0/startup_layer_004b7ab0_2058.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2059-startup-layer-00440180/startup_layer_00440180_2059.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2060-startup-layer-00424390/startup_layer_00424390_2060.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2061-startup-layer-0056b5b0/startup_layer_0056b5b0_2061.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2062-startup-layer-0042e480/startup_layer_0042e480_2062.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2063-startup-layer-0059fe10/startup_layer_0059fe10_2063.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2064-startup-layer-0048edf0/startup_layer_0048edf0_2064.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2073-startup-layer-00420660/startup_layer_00420660_2073.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2074-startup-layer-00420680/startup_layer_00420680_2074.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2075-startup-layer-004206a0/startup_layer_004206a0_2075.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2076-startup-layer-004206c0/startup_layer_004206c0_2076.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2077-startup-layer-00420700/startup_layer_00420700_2077.cpp"
)

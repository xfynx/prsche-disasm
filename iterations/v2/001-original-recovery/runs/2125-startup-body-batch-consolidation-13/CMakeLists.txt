cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2125 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2112-startup-data-owners-26/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2091-startup-layer-0041b140"
  "${CMAKE_CURRENT_LIST_DIR}/../2092-startup-layer-0059f700"
  "${CMAKE_CURRENT_LIST_DIR}/../2093-startup-layer-00532b80"
  "${CMAKE_CURRENT_LIST_DIR}/../2094-startup-layer-00414b10"
  "${CMAKE_CURRENT_LIST_DIR}/../2095-startup-layer-0044b520"
  "${CMAKE_CURRENT_LIST_DIR}/../2096-startup-layer-0042f590"
  "${CMAKE_CURRENT_LIST_DIR}/../2097-startup-layer-00425e20"
  "${CMAKE_CURRENT_LIST_DIR}/../2098-startup-layer-00433f90"
  "${CMAKE_CURRENT_LIST_DIR}/../2108-startup-layer-0043f8a0"
  "${CMAKE_CURRENT_LIST_DIR}/../2109-startup-layer-0053e270"
  "${CMAKE_CURRENT_LIST_DIR}/../2110-startup-layer-0044c790"
  "${CMAKE_CURRENT_LIST_DIR}/../2111-startup-layer-00487330"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2091-startup-layer-0041b140/startup_layer_0041b140_2091.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2092-startup-layer-0059f700/startup_layer_0059f700_2092.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2093-startup-layer-00532b80/startup_layer_00532b80_2093.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2094-startup-layer-00414b10/startup_layer_00414b10_2094.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2095-startup-layer-0044b520/startup_layer_0044b520_2095.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2096-startup-layer-0042f590/startup_layer_0042f590_2096.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2097-startup-layer-00425e20/startup_layer_00425e20_2097.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2098-startup-layer-00433f90/startup_layer_00433f90_2098.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2108-startup-layer-0043f8a0/startup_layer_0043f8a0_2108.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2109-startup-layer-0053e270/startup_layer_0053e270_2109.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2110-startup-layer-0044c790/startup_layer_0044c790_2110.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2111-startup-layer-00487330/startup_layer_00487330_2111.cpp"
)

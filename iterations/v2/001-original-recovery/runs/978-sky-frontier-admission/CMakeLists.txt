cmake_minimum_required(VERSION 3.20)
project(porsche_integration_978 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../956-sky-texture-vtable-owner/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../911-sky-map-parameters"
  "${CMAKE_CURRENT_SOURCE_DIR}/../921-sky-parent-constructor"
  "${CMAKE_CURRENT_SOURCE_DIR}/../925-sky-number-conversion"
  "${CMAKE_CURRENT_SOURCE_DIR}/../975-sky-frontier-bindings")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../975-sky-frontier-bindings/sky_inbuild_bindings_975.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../925-sky-number-conversion/sky_number_925.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../911-sky-map-parameters/sky_map_parameters_911.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../921-sky-parent-constructor/sky_grid_921.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../975-sky-frontier-bindings/sky_grid_binding_975.cpp")

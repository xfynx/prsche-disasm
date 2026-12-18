cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1004 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../1000-sky-session-link-wiring/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../1001-effect-c-destruction"
  "${CMAKE_CURRENT_SOURCE_DIR}/../1002-effect-c-render-parameters"
  "${CMAKE_CURRENT_SOURCE_DIR}/../1003-effect-c-update"
  "${CMAKE_CURRENT_SOURCE_DIR}/../1004-effect-c-vtable")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../1001-effect-c-destruction/effect_c_destroy_1001.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../1002-effect-c-render-parameters/sky_effect_c_slots_1002.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../1003-effect-c-update/sky_effect_c_update_1003.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../1004-effect-c-vtable/effect_c_vtable_1004.cpp")

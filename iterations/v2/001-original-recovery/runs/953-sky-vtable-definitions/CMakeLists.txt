cmake_minimum_required(VERSION 3.20)
project(porsche_integration_953 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../949-sky-noise-source-admission/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../950-sky-noise-deleting-dtor"
  "${CMAKE_CURRENT_SOURCE_DIR}/../951-sky-noise-update"
  "${CMAKE_CURRENT_SOURCE_DIR}/../952-sky-texture-vtable-slots"
  "${CMAKE_CURRENT_SOURCE_DIR}/../953-sky-vtable-definitions")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../952-sky-texture-vtable-slots/sky_texture_vtable_slots_952.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../950-sky-noise-deleting-dtor/sky_noise_deleting_dtor_950.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../951-sky-noise-update/sky_noise_update_951.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../953-sky-vtable-definitions/sky_vtable_definitions_953.cpp")

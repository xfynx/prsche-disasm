cmake_minimum_required(VERSION 3.20)
project(porsche_integration_956 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../955-texture-table-admission/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../952-sky-texture-vtable-slots"
  "${CMAKE_CURRENT_SOURCE_DIR}/../956-sky-texture-vtable-owner")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../956-sky-texture-vtable-owner/sky_texture_vtable_owner_956.cpp")

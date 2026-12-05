cmake_minimum_required(VERSION 3.20)
project(porsche_integration_949 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../948-sky-leaf-admission/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../923-sky-noise-source"
  "${CMAKE_CURRENT_SOURCE_DIR}/../928-sky-noise-kernel"
  "${CMAKE_CURRENT_SOURCE_DIR}/../949-sky-noise-source-admission")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../923-sky-noise-source/sky_noise_source_923.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../949-sky-noise-source-admission/sky_noise_live_binding_949.cpp")

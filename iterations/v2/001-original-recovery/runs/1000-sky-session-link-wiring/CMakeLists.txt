cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1000 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../999-audio-wrapper-link-admission/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../995-sky-effect-c-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../995-sky-effect-c-closure/sky_effect_c_ctor_995.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../996-startup-scene-leaves-closure/session_extension_helpers_996.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../996-startup-scene-leaves-closure/session_extension_b_tick_split_996.cpp")

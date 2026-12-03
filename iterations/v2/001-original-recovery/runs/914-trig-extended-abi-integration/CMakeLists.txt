cmake_minimum_required(VERSION 3.20)
project(porsche_integration_914 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../898-session-tick-and-render-noop-integration/CMakeLists.txt")

# Replace complete canonical TUs, preserving their other functions and storage.
# Frozen Run821/885 sources remain available with their original proof inputs.
get_target_property(_entry_sources porsche_game_entry_bridges SOURCES)
list(LENGTH _entry_sources _before)
list(FILTER _entry_sources EXCLUDE REGEX "821-scene-stage-58b80-ctor/scene_stage_58b80_ctor_821[.]cpp$")
list(FILTER _entry_sources EXCLUDE REGEX "885-scene-flare-ctor/scene_flare_ctor_885[.]cpp$")
list(LENGTH _entry_sources _after)
math(EXPR _removed "${_before} - ${_after}")
if(NOT _removed EQUAL 2)
  message(FATAL_ERROR "Run914 must replace exactly two canonical source TUs")
endif()
set_property(TARGET porsche_game_entry_bridges PROPERTY SOURCES "${_entry_sources}")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../913-trig-extended-abi/scene_stage_58b80_ctor_913.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../913-trig-extended-abi/scene_flare_ctor_913.cpp")

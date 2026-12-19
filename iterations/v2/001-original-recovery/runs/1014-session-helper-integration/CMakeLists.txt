cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1014 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1004-effect-c-vtable/CMakeLists.txt")

# Replace the previous 16-bit return provider; never link two owners.
get_target_property(_sources porsche_game_entry_bridges SOURCES)
list(FILTER _sources EXCLUDE REGEX "849-view-route-direction/entry_fe_service_849[.]cpp$")
set_property(TARGET porsche_game_entry_bridges PROPERTY SOURCES "${_sources}")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1005-session-helper-tick"
  "${CMAKE_CURRENT_LIST_DIR}/../1006-session-tick-outer"
  "${CMAKE_CURRENT_LIST_DIR}/../1007-session-tick-first"
  "${CMAKE_CURRENT_LIST_DIR}/../1008-session-tick-second"
  "${CMAKE_CURRENT_LIST_DIR}/../1009-session-vector-leaves"
  "${CMAKE_CURRENT_LIST_DIR}/../1010-session-player-selection"
  "${CMAKE_CURRENT_LIST_DIR}/../1011-track-segment-eax"
  "${CMAKE_CURRENT_LIST_DIR}/../1012-session-player-prepare"
  "${CMAKE_CURRENT_LIST_DIR}/../1013-session-mode-storage")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1005-session-helper-tick/session_helper_tick_1005.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1006-session-tick-outer/session_tick_outer_1006.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1007-session-tick-first/session_tick_first_1007.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1008-session-tick-second/session_tick_second_1008.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1009-session-vector-leaves/session_vector_leaves_1009.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1010-session-player-selection/session_player_selection_1010.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1011-track-segment-eax/entry_fe_service_1011.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1012-session-player-prepare/session_player_prepare_1012.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1013-session-mode-storage/session_mode_1013.cpp")

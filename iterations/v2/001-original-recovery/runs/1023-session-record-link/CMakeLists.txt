cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1023 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1021-session-track-ring-link/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1022-session-record-adjust")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1022-session-record-adjust/session_record_adjust_1022.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/session_record_data_1023.cpp")

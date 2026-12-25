cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2185 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2172-startup-body-batch-consolidation-18/CMakeLists.txt")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/startup_data_corrected.cpp"
)

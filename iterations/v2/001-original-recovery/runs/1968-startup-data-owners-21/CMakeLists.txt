cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1968 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1967-startup-body-batch-consolidation-6/CMakeLists.txt")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/startup_data_corrected.cpp"
)

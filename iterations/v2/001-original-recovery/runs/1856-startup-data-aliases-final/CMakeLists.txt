cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1856 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1855-startup-data-canonical-owners/CMakeLists.txt")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/startup_data_aliases_final.cpp"
)

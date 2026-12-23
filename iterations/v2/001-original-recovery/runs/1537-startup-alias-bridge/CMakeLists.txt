cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1537 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1536-startup-provider-sweep/CMakeLists.txt")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/startup_aliases_1537.cpp"
)

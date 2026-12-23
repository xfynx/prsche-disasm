cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1532 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1531-startup-consolidation/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1186-startup-root"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1186-startup-root/startup_root_1186.cpp"
)

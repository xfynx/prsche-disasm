cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1794 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1793-startup-data-owners-13/CMakeLists.txt")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/startup_kernel32_import_cells.cpp"
)

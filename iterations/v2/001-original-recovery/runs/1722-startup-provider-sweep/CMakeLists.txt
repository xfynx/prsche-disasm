cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1722 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1721-startup-provider-sweep/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1255-startup-callee-5aea10"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1255-startup-callee-5aea10/startup_callee_5aea10.cpp"
)

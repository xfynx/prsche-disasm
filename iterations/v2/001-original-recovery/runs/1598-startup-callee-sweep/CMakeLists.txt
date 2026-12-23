cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1598 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1581-startup-provider-sweep/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1217-startup-callee-4031f0"
  "${CMAKE_CURRENT_LIST_DIR}/../1218-startup-callee-40e670"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1217-startup-callee-4031f0/startup_callee_4031f0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1218-startup-callee-40e670/startup_callee_40e670.cpp"
)

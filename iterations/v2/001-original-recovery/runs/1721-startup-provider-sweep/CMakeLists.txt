cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1721 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1720-startup-data-owners-6/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1253-startup-callee-5ae591"
  "${CMAKE_CURRENT_LIST_DIR}/../1267-startup-callee-4408b0"
  "${CMAKE_CURRENT_LIST_DIR}/../1275-startup-callee-448880"
  "${CMAKE_CURRENT_LIST_DIR}/../1276-startup-callee-4489e0"
  "${CMAKE_CURRENT_LIST_DIR}/../1277-startup-callee-455d20"
  "${CMAKE_CURRENT_LIST_DIR}/../1278-startup-callee-50e2c0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1253-startup-callee-5ae591/startup_callee_5ae591.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1267-startup-callee-4408b0/startup_callee_4408b0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1275-startup-callee-448880/startup_callee_448880.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1276-startup-callee-4489e0/startup_callee_4489e0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1277-startup-callee-455d20/startup_callee_455d20.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1278-startup-callee-50e2c0/startup_callee_50e2c0.cpp"
)

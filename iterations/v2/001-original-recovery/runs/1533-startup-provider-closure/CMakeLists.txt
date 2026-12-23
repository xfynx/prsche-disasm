cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1533 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1532-startup-root-exposure/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../976-startup-sim-frontier"
  "${CMAKE_CURRENT_LIST_DIR}/../1135-startup-callee-403040"
  "${CMAKE_CURRENT_LIST_DIR}/../1136-startup-callee-4068a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1137-startup-callee-5ae3c0"
  "${CMAKE_CURRENT_LIST_DIR}/../1138-startup-callee-4a17f0"
  "${CMAKE_CURRENT_LIST_DIR}/../1139-startup-callee-411130"
  "${CMAKE_CURRENT_LIST_DIR}/../1140-startup-callee-443760"
  "${CMAKE_CURRENT_LIST_DIR}/../1219-startup-callee-4068f0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1135-startup-callee-403040/startup_callee_403040.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1136-startup-callee-4068a0/startup_callee_4068a0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1137-startup-callee-5ae3c0/startup_callee_5ae3c0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1138-startup-callee-4a17f0/startup_callee_4a17f0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1139-startup-callee-411130/startup_callee_411130.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1140-startup-callee-443760/startup_callee_443760.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1219-startup-callee-4068f0/startup_callee_4068f0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../976-startup-sim-frontier/startup_sim_frontier_976.cpp"
)

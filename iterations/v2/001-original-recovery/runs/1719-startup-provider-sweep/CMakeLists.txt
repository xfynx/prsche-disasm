cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1719 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1718-startup-data-owners-5/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../925-sky-number-conversion"
  "${CMAKE_CURRENT_LIST_DIR}/../1177-closure-callee-4a2bc0"
  "${CMAKE_CURRENT_LIST_DIR}/../1215-startup-callee-5acdff"
  "${CMAKE_CURRENT_LIST_DIR}/../1216-startup-callee-5acd17"
  "${CMAKE_CURRENT_LIST_DIR}/../1241-startup-callee-5a33d0"
  "${CMAKE_CURRENT_LIST_DIR}/../1242-startup-callee-5a355d"
  "${CMAKE_CURRENT_LIST_DIR}/../1252-startup-callee-5ad2ea"
  "${CMAKE_CURRENT_LIST_DIR}/../1263-startup-callee-4377f0"
  "${CMAKE_CURRENT_LIST_DIR}/../1264-startup-callee-44fdd0"
  "${CMAKE_CURRENT_LIST_DIR}/../1265-startup-callee-489160"
  "${CMAKE_CURRENT_LIST_DIR}/../1266-startup-callee-440780"
  "${CMAKE_CURRENT_LIST_DIR}/../1270-startup-callee-454250"
  "${CMAKE_CURRENT_LIST_DIR}/../1271-startup-callee-448840"
  "${CMAKE_CURRENT_LIST_DIR}/../1272-startup-callee-4481c0"
  "${CMAKE_CURRENT_LIST_DIR}/../1273-startup-callee-4483d0"
  "${CMAKE_CURRENT_LIST_DIR}/../1274-startup-callee-4485a0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../925-sky-number-conversion/canonical-ctype-fixture.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../925-sky-number-conversion/sky_number_925.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1177-closure-callee-4a2bc0/closure_callee_4a2bc0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1215-startup-callee-5acdff/startup_callee_5acdff.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1216-startup-callee-5acd17/startup_callee_5acd17.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1241-startup-callee-5a33d0/startup_callee_5a33d0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1242-startup-callee-5a355d/startup_callee_5a355d.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1252-startup-callee-5ad2ea/startup_callee_5ad2ea.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1263-startup-callee-4377f0/startup_callee_4377f0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1264-startup-callee-44fdd0/startup_callee_44fdd0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1265-startup-callee-489160/startup_callee_489160.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1266-startup-callee-440780/startup_callee_440780.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1270-startup-callee-454250/startup_callee_454250.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1271-startup-callee-448840/startup_callee_448840.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1272-startup-callee-4481c0/startup_callee_4481c0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1273-startup-callee-4483d0/startup_callee_4483d0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1274-startup-callee-4485a0/startup_callee_4485a0.cpp"
)

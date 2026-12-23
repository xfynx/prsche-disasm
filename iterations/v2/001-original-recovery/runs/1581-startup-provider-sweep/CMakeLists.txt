cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1581 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1580-startup-data-owners/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../972-tiny-leaves-12"
  "${CMAKE_CURRENT_LIST_DIR}/../1170-closure-callee-5a20a1"
  "${CMAKE_CURRENT_LIST_DIR}/../1331-audio-voice-stream-decode-599b00"
  "${CMAKE_CURRENT_LIST_DIR}/../1375-scene-callee-423620"
  "${CMAKE_CURRENT_LIST_DIR}/../1376-scene-callee-59e650"
  "${CMAKE_CURRENT_LIST_DIR}/../1377-scene-callee-455d80"
  "${CMAKE_CURRENT_LIST_DIR}/../1378-scene-callee-455980"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../972-tiny-leaves-12/tiny_leaves_12_972.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1170-closure-callee-5a20a1/closure_callee_5a20a1.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1331-audio-voice-stream-decode-599b00/audio_voice_00599b00_1331.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1375-scene-callee-423620/scene_callee_423620.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1376-scene-callee-59e650/scene_callee_59e650.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1377-scene-callee-455d80/scene_callee_455d80.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1378-scene-callee-455980/scene_callee_455980.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1580-startup-data-owners/startup_data_corrected.cpp"
)

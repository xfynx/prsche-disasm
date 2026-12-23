cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1579 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1578-startup-provider-sweep/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../982-scene-loaders-frontier"
  "${CMAKE_CURRENT_LIST_DIR}/../1148-closure-callee-44a5e0"
  "${CMAKE_CURRENT_LIST_DIR}/../1317-audio-voice-filter-59a190"
  "${CMAKE_CURRENT_LIST_DIR}/../1327-audio-voice-stream-available-599a30"
  "${CMAKE_CURRENT_LIST_DIR}/../1328-audio-voice-resample-59cf70"
  "${CMAKE_CURRENT_LIST_DIR}/../1329-audio-voice-stream-consume-599c20"
  "${CMAKE_CURRENT_LIST_DIR}/../1334-audio-voice-mix8-59d140"
  "${CMAKE_CURRENT_LIST_DIR}/../1335-audio-voice-mix4-59d350"
  "${CMAKE_CURRENT_LIST_DIR}/../1336-audio-voice-callback-59cc60"
  "${CMAKE_CURRENT_LIST_DIR}/../1337-audio-voice-callback-59be00"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../982-scene-loaders-frontier/scene_loaders_frontier_982.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1148-closure-callee-44a5e0/closure_callee_44a5e0.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1317-audio-voice-filter-59a190/audio_voice_filter_59a190.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1327-audio-voice-stream-available-599a30/audio_voice_00599a30_1327.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1328-audio-voice-resample-59cf70/audio_voice_0059cf70_1328.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1329-audio-voice-stream-consume-599c20/audio_voice_00599c20_1329.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1334-audio-voice-mix8-59d140/audio_voice_0059d140_1334.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1335-audio-voice-mix4-59d350/audio_voice_0059d350_1335.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1336-audio-voice-callback-59cc60/audio_voice_0059cc60_1336.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1337-audio-voice-callback-59be00/audio_voice_0059be00_1337.cpp"
)

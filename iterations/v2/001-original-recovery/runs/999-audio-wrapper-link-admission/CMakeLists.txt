cmake_minimum_required(VERSION 3.20)
project(porsche_integration_999 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../998-frontier-closure-admission-6/CMakeLists.txt")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../986-compact-frontier-trio/audio_voice_backend_986.cpp")

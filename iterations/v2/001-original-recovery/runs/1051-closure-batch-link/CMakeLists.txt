cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1051 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1033-network-chain-link/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1043-audio-block-release"
  "${CMAKE_CURRENT_LIST_DIR}/../1045-input-block-release")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1043-audio-block-release/audio_block_release_1043.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1045-input-block-release/input_block_release_1045.cpp")

cmake_minimum_required(VERSION 3.20)
project(porsche_integration_993 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../988-sky-vertex-tail-admission/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../987-splash-draw-frontier"
  "${CMAKE_CURRENT_SOURCE_DIR}/../989-splash-stretch-blitter"
  "${CMAKE_CURRENT_SOURCE_DIR}/../883-scene-sky-cleanup"
  "${CMAKE_CURRENT_SOURCE_DIR}/../900-flare-base-init-leaf"
  "${CMAKE_CURRENT_SOURCE_DIR}/../912-sky-row-submission"
  "${CMAKE_CURRENT_SOURCE_DIR}/../986-compact-frontier-trio"
  "${CMAKE_CURRENT_SOURCE_DIR}/../990-flare-final-effect-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../987-splash-draw-frontier/splash_draw_frontier_987.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../989-splash-stretch-blitter/splash_stretch_blitter_989.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../900-flare-base-init-leaf/flare_base_init_900.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../912-sky-row-submission/sky_row_submission_912.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../986-compact-frontier-trio/scene_flare_final_effect_986.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../990-flare-final-effect-closure/flare_final_effect_closure_990.cpp")

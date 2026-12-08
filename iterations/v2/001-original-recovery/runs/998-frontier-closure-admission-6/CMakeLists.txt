cmake_minimum_required(VERSION 3.20)
project(porsche_integration_998 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../993-frontier-closure-admission-5/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../908-sky-level-destructor-family"
  "${CMAKE_CURRENT_SOURCE_DIR}/../909-sky-level-update-slots"
  "${CMAKE_CURRENT_SOURCE_DIR}/../910-sky-level-render-slots"
  "${CMAKE_CURRENT_SOURCE_DIR}/../915-sky-view-visibility"
  "${CMAKE_CURRENT_SOURCE_DIR}/../994-sky-effect-b-closure"
  "${CMAKE_CURRENT_SOURCE_DIR}/../996-startup-scene-leaves-closure"
  "${CMAKE_CURRENT_SOURCE_DIR}/../981-sim-boundaries-frontier"
  "${CMAKE_CURRENT_SOURCE_DIR}/../985-sim-boundaries-closure"
  "${CMAKE_CURRENT_SOURCE_DIR}/../991-sim-audio-leaves-closure"
  "${CMAKE_CURRENT_SOURCE_DIR}/../992-sim-audio-queue-closure"
  "${CMAKE_CURRENT_SOURCE_DIR}/../997-sim-audio-tail-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../908-sky-level-destructor-family/sky_level_destructors_908.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../909-sky-level-update-slots/sky_level_update_909.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../910-sky-level-render-slots/sky_level_render_910.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../915-sky-view-visibility/sky_view_915.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../994-sky-effect-b-closure/sky_effect_b_ctor_994.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../994-sky-effect-b-closure/sky_level_vtables_bridge_994.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../996-startup-scene-leaves-closure/scene_mapped_file_stream_996.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../996-startup-scene-leaves-closure/scene_mapped_file_open_split_996.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../981-sim-boundaries-frontier/sim_boundaries_frontier_981.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../985-sim-boundaries-closure/sim_boundaries_closure_985.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../991-sim-audio-leaves-closure/sim_audio_leaves_closure_991.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../992-sim-audio-queue-closure/sim_audio_queue_closure_992.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../997-sim-audio-tail-closure/sim_audio_tail_closure_997.cpp")

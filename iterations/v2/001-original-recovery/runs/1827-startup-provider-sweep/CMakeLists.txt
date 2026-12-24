cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1827 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1804-startup-vtable-owners/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../649-startup-sequence-resource-table"
  "${CMAKE_CURRENT_LIST_DIR}/../679-render-clock-calibration-leaves"
  "${CMAKE_CURRENT_LIST_DIR}/../716-scene-stage-reset-ecx-tag"
  "${CMAKE_CURRENT_LIST_DIR}/../883-scene-sky-cleanup"
  "${CMAKE_CURRENT_LIST_DIR}/../917-sky-select-and-blend"
  "${CMAKE_CURRENT_LIST_DIR}/../966-tiny-leaves-6"
  "${CMAKE_CURRENT_LIST_DIR}/../968-tiny-leaves-8"
  "${CMAKE_CURRENT_LIST_DIR}/../970-tiny-leaves-10"
  "${CMAKE_CURRENT_LIST_DIR}/../1767-startup-layer-00431400"
  "${CMAKE_CURRENT_LIST_DIR}/../1768-startup-layer-00498220"
  "${CMAKE_CURRENT_LIST_DIR}/../1769-startup-layer-00467230"
  "${CMAKE_CURRENT_LIST_DIR}/../1770-startup-layer-00483170"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../649-startup-sequence-resource-table/startup_sequence_resource_table_649.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../679-render-clock-calibration-leaves/render_clock_calibration_679.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../716-scene-stage-reset-ecx-tag/scene_stage_reset_716.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../883-scene-sky-cleanup/scene_sky_cleanup_883.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../920-sky-selector-domain/sky_select_blend_920.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../966-tiny-leaves-6/tiny_leaves_6_966.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../968-tiny-leaves-8/tiny_leaves_8_968.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../970-tiny-leaves-10/tiny_leaves_10_970.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1767-startup-layer-00431400/startup_layer_00431400_1767.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1768-startup-layer-00498220/startup_layer_00498220_1768.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1769-startup-layer-00467230/startup_layer_00467230_1769.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1770-startup-layer-00483170/startup_layer_00483170_1770.cpp"
)

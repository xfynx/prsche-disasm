cmake_minimum_required(VERSION 3.20)
project(porsche_integration_938 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../914-trig-extended-abi-integration/CMakeLists.txt")

# Admit the proved self-contained sky vertex cluster. Each source keeps its own
# accepted standalone proof; this batch only measures the shared-build frontier.
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../932-vertex-interpolation-leaves"
  "${CMAKE_CURRENT_SOURCE_DIR}/../930-sky-vertex-ring-update"
  "${CMAKE_CURRENT_SOURCE_DIR}/../929-sky-vertex-reset"
  "${CMAKE_CURRENT_SOURCE_DIR}/../931-sky-vertex-parameters"
  "${CMAKE_CURRENT_SOURCE_DIR}/../933-sky-vertex-column-pass"
  "${CMAKE_CURRENT_SOURCE_DIR}/../927-sky-vertex-generator"
  "${CMAKE_CURRENT_SOURCE_DIR}/../934-sky-vertex-pass-driver"
  "${CMAKE_CURRENT_SOURCE_DIR}/../928-sky-noise-kernel"
  "${CMAKE_CURRENT_SOURCE_DIR}/../917-sky-select-and-blend"
  "${CMAKE_CURRENT_SOURCE_DIR}/../924-sky-vertex-construction"
  "${CMAKE_CURRENT_SOURCE_DIR}/../732-scene-noise-seed-reset")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../932-vertex-interpolation-leaves/sky_interpolation_leaves_932.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../930-sky-vertex-ring-update/sky_vertex_ring_update_930.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../929-sky-vertex-reset/sky_vertex_reset_929.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../931-sky-vertex-parameters/sky_vertex_parameters_931.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../933-sky-vertex-column-pass/sky_vertex_column_pass_933.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../927-sky-vertex-generator/sky_vertex_generator_927.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../934-sky-vertex-pass-driver/sky_vertex_pass_driver_934.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../928-sky-noise-kernel/sky_noise_kernel_928.cpp")

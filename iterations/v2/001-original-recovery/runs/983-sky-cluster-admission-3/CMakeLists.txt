cmake_minimum_required(VERSION 3.20)
project(porsche_integration_983 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../978-sky-frontier-admission/CMakeLists.txt")

# Replace frozen Run949's binding TU (which duplicated sky_select_three_005b2600)
# with Run980's scalar-deduplicated binding TU.
get_target_property(_sources porsche_game_entry_bridges SOURCES)
list(FILTER _sources EXCLUDE REGEX "949-sky-noise-source-admission/sky_noise_live_binding_949[.]cpp$")
set_property(TARGET porsche_game_entry_bridges PROPERTY SOURCES "${_sources}")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../924-sky-vertex-construction"
  "${CMAKE_CURRENT_SOURCE_DIR}/../926-sky-row-construction"
  "${CMAKE_CURRENT_SOURCE_DIR}/../939-sky-column-child"
  "${CMAKE_CURRENT_SOURCE_DIR}/../979-sky-vertex-row-vtables"
  "${CMAKE_CURRENT_SOURCE_DIR}/../916-sky-block-update"
  "${CMAKE_CURRENT_SOURCE_DIR}/../918-sky-cached-refresh"
  "${CMAKE_CURRENT_SOURCE_DIR}/../919-sky-block-construction"
  "${CMAKE_CURRENT_SOURCE_DIR}/../920-sky-selector-domain"
  "${CMAKE_CURRENT_SOURCE_DIR}/../980-sky-block-scalar-dedup")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../924-sky-vertex-construction/sky_vertex_924.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../975-sky-frontier-bindings/sky_vertex_binding_975.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../926-sky-row-construction/sky_rows_926.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../939-sky-column-child/sky_vertex_destructor_939.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../979-sky-vertex-row-vtables/sky_vertex_row_slots_979.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../979-sky-vertex-row-vtables/sky_vertex_row_vtables_979.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../919-sky-block-construction/sky_block_construction_919.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../975-sky-frontier-bindings/sky_block_bindings_975.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../916-sky-block-update/sky_block_916.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../918-sky-cached-refresh/sky_refresh_918.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../920-sky-selector-domain/sky_select_blend_920.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../980-sky-block-scalar-dedup/sky_noise_live_binding_980.cpp")

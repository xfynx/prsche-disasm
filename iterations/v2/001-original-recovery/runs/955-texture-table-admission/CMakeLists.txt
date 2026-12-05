cmake_minimum_required(VERSION 3.20)
project(porsche_integration_955 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../953-sky-vtable-definitions/CMakeLists.txt")

# Replace the frozen Run947 TU (declared the texture table as [6]) with the
# corrected Run954 TU (two pointer slots), one-for-one.
get_target_property(_sources porsche_game_entry_bridges SOURCES)
list(FILTER _sources EXCLUDE REGEX "947-sky-leaf-signatures/sky_leaves_signatures_947[.]cpp$")
set_property(TARGET porsche_game_entry_bridges PROPERTY SOURCES "${_sources}")
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../954-sky-texture-table-type")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../954-sky-texture-table-type/sky_texture_table_type_954.cpp")

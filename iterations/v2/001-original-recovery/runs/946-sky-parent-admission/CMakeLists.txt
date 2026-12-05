cmake_minimum_required(VERSION 3.20)
project(porsche_integration_946 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../944-sky-cluster-admission-2/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../945-sky-parent-binding"
  "${CMAKE_CURRENT_SOURCE_DIR}/../935-sky-constructor-parent")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../935-sky-constructor-parent/sky_constructor_parent_935.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../945-sky-parent-binding/sky_parent_binding_945.cpp")

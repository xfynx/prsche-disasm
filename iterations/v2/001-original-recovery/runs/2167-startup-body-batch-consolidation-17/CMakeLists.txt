cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2167 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2162-startup-data-owners-28/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2145-startup-layer-00482ea0"
  "${CMAKE_CURRENT_LIST_DIR}/../2146-startup-layer-00448010"
  "${CMAKE_CURRENT_LIST_DIR}/../2147-startup-layer-0059ffe0"
  "${CMAKE_CURRENT_LIST_DIR}/../2148-startup-layer-00456160"
  "${CMAKE_CURRENT_LIST_DIR}/../2149-startup-layer-00423af0"
  "${CMAKE_CURRENT_LIST_DIR}/../2150-startup-layer-0042def0"
  "${CMAKE_CURRENT_LIST_DIR}/../2151-startup-layer-004238f0"
  "${CMAKE_CURRENT_LIST_DIR}/../2152-startup-layer-00505820"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2145-startup-layer-00482ea0/startup_layer_00482ea0_2145.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2146-startup-layer-00448010/startup_layer_00448010_2146.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2147-startup-layer-0059ffe0/startup_layer_0059ffe0_2147.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2148-startup-layer-00456160/startup_layer_00456160_2148.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2149-startup-layer-00423af0/startup_layer_00423af0_2149.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2150-startup-layer-0042def0/startup_layer_0042def0_2150.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2151-startup-layer-004238f0/startup_layer_004238f0_2151.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2152-startup-layer-00505820/startup_layer_00505820_2152.cpp"
)

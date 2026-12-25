cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1969 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1968-startup-data-owners-21/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1582-startup-layer-0059f4c0"
  "${CMAKE_CURRENT_LIST_DIR}/../1583-startup-layer-0041e160"
  "${CMAKE_CURRENT_LIST_DIR}/../1584-startup-layer-00427c50"
  "${CMAKE_CURRENT_LIST_DIR}/../1585-startup-layer-00427c60"
  "${CMAKE_CURRENT_LIST_DIR}/../1789-startup-layer-00427660"
  "${CMAKE_CURRENT_LIST_DIR}/../1790-startup-layer-00430870"
  "${CMAKE_CURRENT_LIST_DIR}/../1791-startup-layer-00417800"
  "${CMAKE_CURRENT_LIST_DIR}/../1792-startup-layer-00423d70"
  "${CMAKE_CURRENT_LIST_DIR}/../977-network-options-frontier"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1582-startup-layer-0059f4c0/startup_layer_0059f4c0_1582.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1583-startup-layer-0041e160/startup_layer_0041e160_1583.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1584-startup-layer-00427c50/startup_layer_00427c50_1584.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1585-startup-layer-00427c60/startup_layer_00427c60_1585.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1789-startup-layer-00427660/startup_layer_00427660_1789.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1790-startup-layer-00430870/startup_layer_00430870_1790.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1791-startup-layer-00417800/startup_layer_00417800_1791.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1792-startup-layer-00423d70/startup_layer_00423d70_1792.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../977-network-options-frontier/network_options_frontier_977.cpp"
)

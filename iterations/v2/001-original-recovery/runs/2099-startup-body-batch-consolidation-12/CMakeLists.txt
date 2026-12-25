cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2099 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2090-startup-body-batch-consolidation-11/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2078-startup-layer-0044f1a0"
  "${CMAKE_CURRENT_LIST_DIR}/../2079-startup-layer-00438230"
  "${CMAKE_CURRENT_LIST_DIR}/../2080-startup-layer-00411860"
  "${CMAKE_CURRENT_LIST_DIR}/../2081-startup-layer-0056ca50"
  "${CMAKE_CURRENT_LIST_DIR}/../2086-startup-layer-0055d370"
  "${CMAKE_CURRENT_LIST_DIR}/../2087-startup-layer-0046d1d0"
  "${CMAKE_CURRENT_LIST_DIR}/../2088-startup-layer-00430c30"
  "${CMAKE_CURRENT_LIST_DIR}/../2089-startup-layer-004380d0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2078-startup-layer-0044f1a0/startup_layer_0044f1a0_2078.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2079-startup-layer-00438230/startup_layer_00438230_2079.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2080-startup-layer-00411860/startup_layer_00411860_2080.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2081-startup-layer-0056ca50/startup_layer_0056ca50_2081.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2086-startup-layer-0055d370/startup_layer_0055d370_2086.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2087-startup-layer-0046d1d0/startup_layer_0046d1d0_2087.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2088-startup-layer-00430c30/startup_layer_00430c30_2088.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2089-startup-layer-004380d0/startup_layer_004380d0_2089.cpp"
)

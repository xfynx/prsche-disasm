cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1690 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1681-startup-layer-batch/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1677-startup-layer-00483800"
  "${CMAKE_CURRENT_LIST_DIR}/../1678-startup-layer-0042f3a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1679-startup-layer-0042a440"
  "${CMAKE_CURRENT_LIST_DIR}/../1680-startup-layer-00431860"
  "${CMAKE_CURRENT_LIST_DIR}/../1682-startup-layer-0047eba0"
  "${CMAKE_CURRENT_LIST_DIR}/../1683-startup-layer-0042e040"
  "${CMAKE_CURRENT_LIST_DIR}/../1684-startup-layer-00437440"
  "${CMAKE_CURRENT_LIST_DIR}/../1685-startup-layer-00471850"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1677-startup-layer-00483800/startup_layer_00483800_1677.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1678-startup-layer-0042f3a0/startup_layer_0042f3a0_1678.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1679-startup-layer-0042a440/startup_layer_0042a440_1679.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1680-startup-layer-00431860/startup_layer_00431860_1680.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1682-startup-layer-0047eba0/startup_layer_0047eba0_1682.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1683-startup-layer-0042e040/startup_layer_0042e040_1683.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1684-startup-layer-00437440/startup_layer_00437440_1684.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1685-startup-layer-00471850/startup_layer_00471850_1685.cpp"
)

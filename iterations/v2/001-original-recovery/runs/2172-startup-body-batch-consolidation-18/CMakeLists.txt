cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2172 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2167-startup-body-batch-consolidation-17/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2141-startup-layer-0053eee0"
  "${CMAKE_CURRENT_LIST_DIR}/../2142-startup-layer-00562340"
  "${CMAKE_CURRENT_LIST_DIR}/../2143-startup-layer-00440560"
  "${CMAKE_CURRENT_LIST_DIR}/../2144-startup-layer-00483070"
  "${CMAKE_CURRENT_LIST_DIR}/../2154-startup-layer-00479e90"
  "${CMAKE_CURRENT_LIST_DIR}/../2155-startup-layer-00440050"
  "${CMAKE_CURRENT_LIST_DIR}/../2156-startup-layer-005af440"
  "${CMAKE_CURRENT_LIST_DIR}/../2157-startup-layer-00483a90"
  "${CMAKE_CURRENT_LIST_DIR}/../2158-startup-layer-0056b230"
  "${CMAKE_CURRENT_LIST_DIR}/../2159-startup-layer-00427b00"
  "${CMAKE_CURRENT_LIST_DIR}/../2160-startup-layer-005354c0"
  "${CMAKE_CURRENT_LIST_DIR}/../2161-startup-layer-00488db0"
  "${CMAKE_CURRENT_LIST_DIR}/../2163-startup-layer-0044fea0"
  "${CMAKE_CURRENT_LIST_DIR}/../2164-startup-layer-00459a70"
  "${CMAKE_CURRENT_LIST_DIR}/../2165-startup-layer-004611a0"
  "${CMAKE_CURRENT_LIST_DIR}/../2166-startup-layer-004662e0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2141-startup-layer-0053eee0/startup_layer_0053eee0_2141.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2142-startup-layer-00562340/startup_layer_00562340_2142.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2143-startup-layer-00440560/startup_layer_00440560_2143.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2144-startup-layer-00483070/startup_layer_00483070_2144.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2154-startup-layer-00479e90/startup_layer_00479e90_2154.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2155-startup-layer-00440050/startup_layer_00440050_2155.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2156-startup-layer-005af440/startup_layer_005af440_2156.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2157-startup-layer-00483a90/startup_layer_00483a90_2157.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2158-startup-layer-0056b230/startup_layer_0056b230_2158.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2159-startup-layer-00427b00/startup_layer_00427b00_2159.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2160-startup-layer-005354c0/startup_layer_005354c0_2160.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2161-startup-layer-00488db0/startup_layer_00488db0_2161.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2163-startup-layer-0044fea0/startup_layer_0044fea0_2163.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2164-startup-layer-00459a70/startup_layer_00459a70_2164.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2165-startup-layer-004611a0/startup_layer_004611a0_2165.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2166-startup-layer-004662e0/startup_layer_004662e0_2166.cpp"
)

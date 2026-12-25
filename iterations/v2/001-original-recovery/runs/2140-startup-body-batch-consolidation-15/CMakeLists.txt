cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2140 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2135-startup-body-batch-consolidation-14/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2121-startup-vtable-0059e720"
  "${CMAKE_CURRENT_LIST_DIR}/../2122-startup-vtable-00466a90"
  "${CMAKE_CURRENT_LIST_DIR}/../2123-startup-layer-00488f10"
  "${CMAKE_CURRENT_LIST_DIR}/../2124-startup-layer-0041c740"
  "${CMAKE_CURRENT_LIST_DIR}/../2126-startup-layer-00474610"
  "${CMAKE_CURRENT_LIST_DIR}/../2127-startup-layer-00428410"
  "${CMAKE_CURRENT_LIST_DIR}/../2128-startup-layer-005740a0"
  "${CMAKE_CURRENT_LIST_DIR}/../2129-startup-layer-004e4100"
  "${CMAKE_CURRENT_LIST_DIR}/../2130-startup-layer-00479810"
  "${CMAKE_CURRENT_LIST_DIR}/../2131-startup-layer-00468ba0"
  "${CMAKE_CURRENT_LIST_DIR}/../2132-startup-layer-00482f70"
  "${CMAKE_CURRENT_LIST_DIR}/../2133-startup-layer-00466f30"
  "${CMAKE_CURRENT_LIST_DIR}/../2136-startup-layer-00420760"
  "${CMAKE_CURRENT_LIST_DIR}/../2137-startup-layer-00533020"
  "${CMAKE_CURRENT_LIST_DIR}/../2138-startup-layer-0059f5e0"
  "${CMAKE_CURRENT_LIST_DIR}/../2139-startup-layer-00421770"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2121-startup-vtable-0059e720/startup_vtable_0059e720_2121.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2122-startup-vtable-00466a90/startup_vtable_00466a90_2122.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2123-startup-layer-00488f10/startup_layer_00488f10_2123.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2124-startup-layer-0041c740/startup_layer_0041c740_2124.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2126-startup-layer-00474610/startup_layer_00474610_2126.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2127-startup-layer-00428410/startup_layer_00428410_2127.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2128-startup-layer-005740a0/startup_layer_005740a0_2128.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2129-startup-layer-004e4100/startup_layer_004e4100_2129.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2130-startup-layer-00479810/startup_layer_00479810_2130.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2131-startup-layer-00468ba0/startup_layer_00468ba0_2131.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2132-startup-layer-00482f70/startup_layer_00482f70_2132.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2133-startup-layer-00466f30/startup_layer_00466f30_2133.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2136-startup-layer-00420760/startup_layer_00420760_2136.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2137-startup-layer-00533020/startup_layer_00533020_2137.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2138-startup-layer-0059f5e0/startup_layer_0059f5e0_2138.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2139-startup-layer-00421770/startup_layer_00421770_2139.cpp"
)

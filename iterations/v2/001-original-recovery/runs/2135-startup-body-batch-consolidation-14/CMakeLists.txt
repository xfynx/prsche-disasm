cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2135 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2134-startup-data-owners-27/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2100-startup-layer-00430e10"
  "${CMAKE_CURRENT_LIST_DIR}/../2101-startup-layer-00440200"
  "${CMAKE_CURRENT_LIST_DIR}/../2102-startup-layer-005a00e0"
  "${CMAKE_CURRENT_LIST_DIR}/../2103-startup-layer-00414660"
  "${CMAKE_CURRENT_LIST_DIR}/../2104-startup-layer-0041b130"
  "${CMAKE_CURRENT_LIST_DIR}/../2105-startup-layer-00540820"
  "${CMAKE_CURRENT_LIST_DIR}/../2106-startup-layer-005695a0"
  "${CMAKE_CURRENT_LIST_DIR}/../2107-startup-layer-0053e220"
  "${CMAKE_CURRENT_LIST_DIR}/../2113-startup-layer-0041b2f0"
  "${CMAKE_CURRENT_LIST_DIR}/../2114-startup-layer-0041b2e0"
  "${CMAKE_CURRENT_LIST_DIR}/../2115-startup-layer-004451e0"
  "${CMAKE_CURRENT_LIST_DIR}/../2116-startup-layer-00483260"
  "${CMAKE_CURRENT_LIST_DIR}/../2117-startup-layer-004832b0"
  "${CMAKE_CURRENT_LIST_DIR}/../2118-startup-layer-00482de0"
  "${CMAKE_CURRENT_LIST_DIR}/../2119-startup-layer-004382e0"
  "${CMAKE_CURRENT_LIST_DIR}/../2120-startup-layer-0046b020"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2100-startup-layer-00430e10/startup_layer_00430e10_2100.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2101-startup-layer-00440200/startup_layer_00440200_2101.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2102-startup-layer-005a00e0/startup_layer_005a00e0_2102.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2103-startup-layer-00414660/startup_layer_00414660_2103.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2104-startup-layer-0041b130/startup_layer_0041b130_2104.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2105-startup-layer-00540820/startup_layer_00540820_2105.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2106-startup-layer-005695a0/startup_layer_005695a0_2106.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2107-startup-layer-0053e220/startup_layer_0053e220_2107.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2113-startup-layer-0041b2f0/startup_layer_0041b2f0_2113.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2114-startup-layer-0041b2e0/startup_layer_0041b2e0_2114.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2115-startup-layer-004451e0/startup_layer_004451e0_2115.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2116-startup-layer-00483260/startup_layer_00483260_2116.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2117-startup-layer-004832b0/startup_layer_004832b0_2117.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2118-startup-layer-00482de0/startup_layer_00482de0_2118.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2119-startup-layer-004382e0/startup_layer_004382e0_2119.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2120-startup-layer-0046b020/startup_layer_0046b020_2120.cpp"
)

cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2043 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2042-startup-data-owners-24/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2045-startup-layer-00457e60"
  "${CMAKE_CURRENT_LIST_DIR}/../2046-startup-layer-00474700"
  "${CMAKE_CURRENT_LIST_DIR}/../2047-startup-layer-00537870"
  "${CMAKE_CURRENT_LIST_DIR}/../2048-startup-layer-00490320"
  "${CMAKE_CURRENT_LIST_DIR}/../2049-startup-layer-0053d8a0"
  "${CMAKE_CURRENT_LIST_DIR}/../2050-startup-layer-0053dab0"
  "${CMAKE_CURRENT_LIST_DIR}/../2051-startup-layer-0053e2e0"
  "${CMAKE_CURRENT_LIST_DIR}/../2052-startup-layer-0053ebd0"
  "${CMAKE_CURRENT_LIST_DIR}/../2053-startup-layer-0055d4d0"
  "${CMAKE_CURRENT_LIST_DIR}/../2054-startup-layer-0044c800"
  "${CMAKE_CURRENT_LIST_DIR}/../2055-startup-layer-0043f800"
  "${CMAKE_CURRENT_LIST_DIR}/../2056-startup-layer-00559a10"
  "${CMAKE_CURRENT_LIST_DIR}/../2069-startup-layer-0043e670"
  "${CMAKE_CURRENT_LIST_DIR}/../2070-startup-layer-0047d610"
  "${CMAKE_CURRENT_LIST_DIR}/../2071-startup-layer-00488a60"
  "${CMAKE_CURRENT_LIST_DIR}/../2072-startup-layer-00489010"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2045-startup-layer-00457e60/startup_layer_00457e60_2045.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2046-startup-layer-00474700/startup_layer_00474700_2046.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2047-startup-layer-00537870/startup_layer_00537870_2047.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2048-startup-layer-00490320/startup_layer_00490320_2048.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2049-startup-layer-0053d8a0/startup_layer_0053d8a0_2049.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2050-startup-layer-0053dab0/startup_layer_0053dab0_2050.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2051-startup-layer-0053e2e0/startup_layer_0053e2e0_2051.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2052-startup-layer-0053ebd0/startup_layer_0053ebd0_2052.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2053-startup-layer-0055d4d0/startup_layer_0055d4d0_2053.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2054-startup-layer-0044c800/startup_layer_0044c800_2054.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2055-startup-layer-0043f800/startup_layer_0043f800_2055.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2056-startup-layer-00559a10/startup_layer_00559a10_2056.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2069-startup-layer-0043e670/startup_layer_0043e670_2069.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2070-startup-layer-0047d610/startup_layer_0047d610_2070.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2071-startup-layer-00488a60/startup_layer_00488a60_2071.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2072-startup-layer-00489010/startup_layer_00489010_2072.cpp"
)

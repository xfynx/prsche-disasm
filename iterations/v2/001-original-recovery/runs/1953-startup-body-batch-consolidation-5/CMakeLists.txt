cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1953 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1932-startup-body-batch-consolidation-4/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1916-startup-layer-00536df0"
  "${CMAKE_CURRENT_LIST_DIR}/../1917-startup-layer-004599e0"
  "${CMAKE_CURRENT_LIST_DIR}/../1918-startup-layer-0051ae80"
  "${CMAKE_CURRENT_LIST_DIR}/../1919-startup-layer-004fbf30"
  "${CMAKE_CURRENT_LIST_DIR}/../1920-startup-layer-00429820"
  "${CMAKE_CURRENT_LIST_DIR}/../1921-startup-layer-0042d4b0"
  "${CMAKE_CURRENT_LIST_DIR}/../1922-startup-layer-00431840"
  "${CMAKE_CURRENT_LIST_DIR}/../1923-startup-layer-0047baa0"
  "${CMAKE_CURRENT_LIST_DIR}/../1933-startup-layer-0041e2b0"
  "${CMAKE_CURRENT_LIST_DIR}/../1934-startup-layer-0042d4a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1935-startup-layer-00431830"
  "${CMAKE_CURRENT_LIST_DIR}/../1936-startup-layer-004898d0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1916-startup-layer-00536df0/startup_layer_00536df0_1916.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1917-startup-layer-004599e0/startup_layer_004599e0_1917.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1918-startup-layer-0051ae80/startup_layer_0051ae80_1918.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1919-startup-layer-004fbf30/startup_layer_004fbf30_1919.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1920-startup-layer-00429820/startup_layer_00429820_1920.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1921-startup-layer-0042d4b0/startup_layer_0042d4b0_1921.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1922-startup-layer-00431840/startup_layer_00431840_1922.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1923-startup-layer-0047baa0/startup_layer_0047baa0_1923.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1933-startup-layer-0041e2b0/startup_layer_0041e2b0_1933.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1934-startup-layer-0042d4a0/startup_layer_0042d4a0_1934.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1935-startup-layer-00431830/startup_layer_00431830_1935.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1936-startup-layer-004898d0/startup_layer_004898d0_1936.cpp"
)

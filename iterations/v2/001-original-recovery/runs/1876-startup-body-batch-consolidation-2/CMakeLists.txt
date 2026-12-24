cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1876 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1875-startup-data-owners-17/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1851-startup-layer-00440910"
  "${CMAKE_CURRENT_LIST_DIR}/../1852-startup-layer-0044fe90"
  "${CMAKE_CURRENT_LIST_DIR}/../1853-startup-layer-00424330"
  "${CMAKE_CURRENT_LIST_DIR}/../1854-startup-layer-00420990"
  "${CMAKE_CURRENT_LIST_DIR}/../1865-startup-layer-0059f870"
  "${CMAKE_CURRENT_LIST_DIR}/../1866-startup-layer-0056afa0"
  "${CMAKE_CURRENT_LIST_DIR}/../1867-startup-layer-004205e0"
  "${CMAKE_CURRENT_LIST_DIR}/../1868-startup-layer-0053c2f0"
  "${CMAKE_CURRENT_LIST_DIR}/../1869-startup-layer-004207a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1870-startup-layer-004207e0"
  "${CMAKE_CURRENT_LIST_DIR}/../1871-startup-layer-00465770"
  "${CMAKE_CURRENT_LIST_DIR}/../1872-startup-layer-004432a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1880-startup-layer-0041e670"
  "${CMAKE_CURRENT_LIST_DIR}/../1881-startup-layer-0041e9a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1882-startup-layer-0044af60"
  "${CMAKE_CURRENT_LIST_DIR}/../1883-startup-layer-00466e90"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1851-startup-layer-00440910/startup_layer_00440910_1851.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1852-startup-layer-0044fe90/startup_layer_0044fe90_1852.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1853-startup-layer-00424330/startup_layer_00424330_1853.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1854-startup-layer-00420990/startup_layer_00420990_1854.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1865-startup-layer-0059f870/startup_layer_0059f870_1865.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1866-startup-layer-0056afa0/startup_layer_0056afa0_1866.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1867-startup-layer-004205e0/startup_layer_004205e0_1867.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1868-startup-layer-0053c2f0/startup_layer_0053c2f0_1868.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1869-startup-layer-004207a0/startup_layer_004207a0_1869.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1870-startup-layer-004207e0/startup_layer_004207e0_1870.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1871-startup-layer-00465770/startup_layer_00465770_1871.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1872-startup-layer-004432a0/startup_layer_004432a0_1872.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1880-startup-layer-0041e670/startup_layer_0041e670_1880.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1881-startup-layer-0041e9a0/startup_layer_0041e9a0_1881.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1882-startup-layer-0044af60/startup_layer_0044af60_1882.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1883-startup-layer-00466e90/startup_layer_00466e90_1883.cpp"
)

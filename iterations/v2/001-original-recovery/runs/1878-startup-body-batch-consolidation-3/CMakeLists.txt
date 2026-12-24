cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1878 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1877-startup-data-owners-18/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1884-startup-layer-004680d0"
  "${CMAKE_CURRENT_LIST_DIR}/../1885-startup-layer-0041e5c0"
  "${CMAKE_CURRENT_LIST_DIR}/../1886-startup-layer-00443250"
  "${CMAKE_CURRENT_LIST_DIR}/../1887-startup-layer-0056ca00"
  "${CMAKE_CURRENT_LIST_DIR}/../1888-startup-layer-004208a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1889-startup-layer-004208c0"
  "${CMAKE_CURRENT_LIST_DIR}/../1890-startup-layer-004208e0"
  "${CMAKE_CURRENT_LIST_DIR}/../1891-startup-layer-00420a50"
  "${CMAKE_CURRENT_LIST_DIR}/../1892-startup-layer-00420a70"
  "${CMAKE_CURRENT_LIST_DIR}/../1893-startup-layer-004672a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1894-startup-layer-0044b8c0"
  "${CMAKE_CURRENT_LIST_DIR}/../1895-startup-layer-0053c3f0"
  "${CMAKE_CURRENT_LIST_DIR}/../1896-startup-layer-0044a5c0"
  "${CMAKE_CURRENT_LIST_DIR}/../1897-startup-layer-0047cc80"
  "${CMAKE_CURRENT_LIST_DIR}/../1898-startup-layer-00537d20"
  "${CMAKE_CURRENT_LIST_DIR}/../1899-startup-layer-00539f00"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1884-startup-layer-004680d0/startup_layer_004680d0_1884.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1885-startup-layer-0041e5c0/startup_layer_0041e5c0_1885.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1886-startup-layer-00443250/startup_layer_00443250_1886.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1887-startup-layer-0056ca00/startup_layer_0056ca00_1887.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1888-startup-layer-004208a0/startup_layer_004208a0_1888.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1889-startup-layer-004208c0/startup_layer_004208c0_1889.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1890-startup-layer-004208e0/startup_layer_004208e0_1890.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1891-startup-layer-00420a50/startup_layer_00420a50_1891.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1892-startup-layer-00420a70/startup_layer_00420a70_1892.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1893-startup-layer-004672a0/startup_layer_004672a0_1893.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1894-startup-layer-0044b8c0/startup_layer_0044b8c0_1894.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1895-startup-layer-0053c3f0/startup_layer_0053c3f0_1895.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1896-startup-layer-0044a5c0/startup_layer_0044a5c0_1896.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1897-startup-layer-0047cc80/startup_layer_0047cc80_1897.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1898-startup-layer-00537d20/startup_layer_00537d20_1898.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1899-startup-layer-00539f00/startup_layer_00539f00_1899.cpp"
)

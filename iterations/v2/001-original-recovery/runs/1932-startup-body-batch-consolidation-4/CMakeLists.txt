cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1932 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1879-startup-data-owners-19/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1900-startup-layer-00467f90"
  "${CMAKE_CURRENT_LIST_DIR}/../1901-startup-layer-004a6240"
  "${CMAKE_CURRENT_LIST_DIR}/../1902-startup-layer-00477ba0"
  "${CMAKE_CURRENT_LIST_DIR}/../1903-startup-layer-00499890"
  "${CMAKE_CURRENT_LIST_DIR}/../1904-startup-layer-004817a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1905-startup-layer-00536970"
  "${CMAKE_CURRENT_LIST_DIR}/../1906-startup-layer-00443270"
  "${CMAKE_CURRENT_LIST_DIR}/../1907-startup-layer-0042c860"
  "${CMAKE_CURRENT_LIST_DIR}/../1908-startup-layer-0056ca20"
  "${CMAKE_CURRENT_LIST_DIR}/../1909-startup-layer-0044a220"
  "${CMAKE_CURRENT_LIST_DIR}/../1910-startup-layer-0055f980"
  "${CMAKE_CURRENT_LIST_DIR}/../1911-startup-layer-0041e6e0"
  "${CMAKE_CURRENT_LIST_DIR}/../1912-startup-layer-00465d80"
  "${CMAKE_CURRENT_LIST_DIR}/../1913-startup-layer-0041b100"
  "${CMAKE_CURRENT_LIST_DIR}/../1914-startup-layer-004204f0"
  "${CMAKE_CURRENT_LIST_DIR}/../1915-startup-layer-00414d30"
  "${CMAKE_CURRENT_LIST_DIR}/../1924-startup-layer-0047bac0"
  "${CMAKE_CURRENT_LIST_DIR}/../1925-startup-layer-0042d490"
  "${CMAKE_CURRENT_LIST_DIR}/../1926-startup-layer-004378d0"
  "${CMAKE_CURRENT_LIST_DIR}/../1927-startup-layer-0047bab0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1900-startup-layer-00467f90/startup_layer_00467f90_1900.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1901-startup-layer-004a6240/startup_layer_004a6240_1901.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1902-startup-layer-00477ba0/startup_layer_00477ba0_1902.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1903-startup-layer-00499890/startup_layer_00499890_1903.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1904-startup-layer-004817a0/startup_layer_004817a0_1904.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1905-startup-layer-00536970/startup_layer_00536970_1905.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1906-startup-layer-00443270/startup_layer_00443270_1906.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1907-startup-layer-0042c860/startup_layer_0042c860_1907.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1908-startup-layer-0056ca20/startup_layer_0056ca20_1908.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1909-startup-layer-0044a220/startup_layer_0044a220_1909.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1910-startup-layer-0055f980/startup_layer_0055f980_1910.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1911-startup-layer-0041e6e0/startup_layer_0041e6e0_1911.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1912-startup-layer-00465d80/startup_layer_00465d80_1912.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1913-startup-layer-0041b100/startup_layer_0041b100_1913.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1914-startup-layer-004204f0/startup_layer_004204f0_1914.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1915-startup-layer-00414d30/startup_layer_00414d30_1915.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1924-startup-layer-0047bac0/startup_layer_0047bac0_1924.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1925-startup-layer-0042d490/startup_layer_0042d490_1925.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1926-startup-layer-004378d0/startup_layer_004378d0_1926.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1927-startup-layer-0047bab0/startup_layer_0047bab0_1927.cpp"
)

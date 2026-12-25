cmake_minimum_required(VERSION 3.20)
project(porsche_integration_2041 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../2036-startup-data-owners-23/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2027-startup-layer-00408810"
  "${CMAKE_CURRENT_LIST_DIR}/../2028-startup-layer-0058f5d0"
  "${CMAKE_CURRENT_LIST_DIR}/../2029-startup-layer-00438030"
  "${CMAKE_CURRENT_LIST_DIR}/../2030-startup-layer-005839d0"
  "${CMAKE_CURRENT_LIST_DIR}/../2031-startup-layer-0040b390"
  "${CMAKE_CURRENT_LIST_DIR}/../2032-startup-layer-00417710"
  "${CMAKE_CURRENT_LIST_DIR}/../2033-startup-layer-0042ffb0"
  "${CMAKE_CURRENT_LIST_DIR}/../2034-startup-layer-00430080"
  "${CMAKE_CURRENT_LIST_DIR}/../2037-startup-layer-00426800"
  "${CMAKE_CURRENT_LIST_DIR}/../2038-startup-layer-00461740"
  "${CMAKE_CURRENT_LIST_DIR}/../2039-startup-layer-00533fc0"
  "${CMAKE_CURRENT_LIST_DIR}/../2040-startup-layer-005342a0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../2027-startup-layer-00408810/startup_layer_00408810_2027.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2028-startup-layer-0058f5d0/startup_layer_0058f5d0_2028.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2029-startup-layer-00438030/startup_layer_00438030_2029.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2030-startup-layer-005839d0/startup_layer_005839d0_2030.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2031-startup-layer-0040b390/startup_layer_0040b390_2031.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2032-startup-layer-00417710/startup_layer_00417710_2032.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2033-startup-layer-0042ffb0/startup_layer_0042ffb0_2033.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2034-startup-layer-00430080/startup_layer_00430080_2034.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2037-startup-layer-00426800/startup_layer_00426800_2037.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2038-startup-layer-00461740/startup_layer_00461740_2038.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2039-startup-layer-00533fc0/startup_layer_00533fc0_2039.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../2040-startup-layer-005342a0/startup_layer_005342a0_2040.cpp"
)

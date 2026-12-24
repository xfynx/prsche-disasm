cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1754 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1737-startup-data-owners-11/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1738-startup-layer-00420940"
  "${CMAKE_CURRENT_LIST_DIR}/../1739-startup-layer-00478690"
  "${CMAKE_CURRENT_LIST_DIR}/../1740-startup-layer-00420450"
  "${CMAKE_CURRENT_LIST_DIR}/../1741-startup-layer-00420490"
  "${CMAKE_CURRENT_LIST_DIR}/../1742-startup-layer-00420600"
  "${CMAKE_CURRENT_LIST_DIR}/../1743-startup-layer-00420620"
  "${CMAKE_CURRENT_LIST_DIR}/../1744-startup-layer-00420780"
  "${CMAKE_CURRENT_LIST_DIR}/../1745-startup-layer-00420840"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1738-startup-layer-00420940/startup_layer_00420940_1738.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1739-startup-layer-00478690/startup_layer_00478690_1739.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1740-startup-layer-00420450/startup_layer_00420450_1740.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1741-startup-layer-00420490/startup_layer_00420490_1741.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1742-startup-layer-00420600/startup_layer_00420600_1742.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1743-startup-layer-00420620/startup_layer_00420620_1743.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1744-startup-layer-00420780/startup_layer_00420780_1744.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1745-startup-layer-00420840/startup_layer_00420840_1745.cpp"
)

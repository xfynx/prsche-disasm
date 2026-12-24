cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1736 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1735-startup-data-owners-10/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1730-startup-layer-0055d650"
  "${CMAKE_CURRENT_LIST_DIR}/../1731-startup-layer-0055c370"
  "${CMAKE_CURRENT_LIST_DIR}/../1732-startup-layer-0055aaa0"
)

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1698-startup-layer-005372a0"
  "${CMAKE_CURRENT_LIST_DIR}/../1699-startup-layer-0046ccb0"
  "${CMAKE_CURRENT_LIST_DIR}/../1700-startup-layer-0042bcd0"
  "${CMAKE_CURRENT_LIST_DIR}/../1701-startup-layer-004879d0"
  "${CMAKE_CURRENT_LIST_DIR}/../1702-startup-layer-0041caf0"
  "${CMAKE_CURRENT_LIST_DIR}/../1703-startup-layer-00416ac0"
  "${CMAKE_CURRENT_LIST_DIR}/../1704-startup-layer-00421e00"
  "${CMAKE_CURRENT_LIST_DIR}/../1705-startup-layer-0042f900"
  "${CMAKE_CURRENT_LIST_DIR}/../1706-startup-layer-00412e70"
  "${CMAKE_CURRENT_LIST_DIR}/../1707-startup-layer-00417a60"
  "${CMAKE_CURRENT_LIST_DIR}/../1708-startup-layer-0041b750"
  "${CMAKE_CURRENT_LIST_DIR}/../1709-startup-layer-00422df0"
)

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1698-startup-layer-005372a0/startup_layer_005372a0_1698.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1699-startup-layer-0046ccb0/startup_layer_0046ccb0_1699.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1700-startup-layer-0042bcd0/startup_layer_0042bcd0_1700.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1701-startup-layer-004879d0/startup_layer_004879d0_1701.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1702-startup-layer-0041caf0/startup_layer_0041caf0_1702.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1703-startup-layer-00416ac0/startup_layer_00416ac0_1703.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1704-startup-layer-00421e00/startup_layer_00421e00_1704.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1705-startup-layer-0042f900/startup_layer_0042f900_1705.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1706-startup-layer-00412e70/startup_layer_00412e70_1706.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1707-startup-layer-00417a60/startup_layer_00417a60_1707.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1708-startup-layer-0041b750/startup_layer_0041b750_1708.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1709-startup-layer-00422df0/startup_layer_00422df0_1709.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1730-startup-layer-0055d650/startup_layer_0055d650_1730.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1731-startup-layer-0055c370/startup_layer_0055c370_1731.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1732-startup-layer-0055aaa0/startup_layer_0055aaa0_1732.cpp"
)

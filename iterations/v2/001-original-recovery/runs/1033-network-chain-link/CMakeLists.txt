cmake_minimum_required(VERSION 3.20)
project(porsche_integration_1033 LANGUAGES CXX)

include("${CMAKE_CURRENT_LIST_DIR}/../1030-network-library-link/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1031-network-socket-probe"
  "${CMAKE_CURRENT_LIST_DIR}/../1032-network-host-lookup")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_LIST_DIR}/../1031-network-socket-probe/network_socket_probe_1031.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/../1032-network-host-lookup/network_host_lookup_1032.cpp"
  "${CMAKE_CURRENT_LIST_DIR}/network_chain_data_1033.cpp")

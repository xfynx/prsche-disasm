cmake_minimum_required(VERSION 3.20)
project(porsche_integration_898 LANGUAGES CXX)

include("${CMAKE_CURRENT_SOURCE_DIR}/../895-render-depthconv-and-codecs-integration/CMakeLists.txt")

target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../896-session-extension-tick-leaves/session_extension_tick_896.cpp")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../896-session-extension-tick-leaves")

# Reuse Run707's canonical one-byte RET provider at 00514990; no duplicate body.
target_link_options(porsche_original_game_link PRIVATE
  "/alternatename:?render_registry_item_noop_00514990@porsche@@YAXPAX@Z=?registry_item_noop_00514990@porsche@@YAXPAX@Z")

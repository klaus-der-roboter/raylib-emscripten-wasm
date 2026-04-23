cmake_minimum_required(VERSION 3.11)
project(raylib-emscripten)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Wall -Wextra")

# Emscripten-spezifische Flags
if(EMSCRIPTEN)
  set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -s USE_SDL=2 -s USE_WEBGL2=1")
  set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -s WASM=1")
  set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -s ALLOW_MEMORY_GROWTH=1")
  set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -s FORCE_FILESYSTEM=1")
  set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} --shell-file ${CMAKE_SOURCE_DIR}/shell.html")
endif()

# Raylib als Submodul oder externe Library
if(NOT TARGET raylib)
  add_subdirectory(raylib)
endif()

add_executable(game game.c)
target_link_libraries(game raylib m)

if(EMSCRIPTEN)
  set_target_properties(game PROPERTIES SUFFIX ".html")
endif()

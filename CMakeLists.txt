cmake_minimum_required(VERSION 3.21)

project(raiithm LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_compile_options(-Wall -Wextra)

add_executable(raiithm
  src/main.cpp
  src/audioFile.cpp
  src/sound.cpp
)

if(WIN32)
  target_link_libraries(raiithm PRIVATE winmm ole32 uuid)
else()
  find_package(Threads REQUIRED)
  target_link_libraries(raiithm PRIVATE Threads::Threads dl m)
endif()

if(MINGW)
  include(FetchContent)

  FetchContent_Declare(
    ftxui
    GIT_REPOSITORY https://github.com/ArthurSonzogni/FTXUI
    GIT_TAG v5.0.0
  )
  FetchContent_MakeAvailable(ftxui)

  FetchContent_Declare(
    miniaudio
    GIT_REPOSITORY https://github.com/mackron/miniaudio
    GIT_TAG 0.11.21
    GIT_SHALLOW TRUE
  )
  set(MINIAUDIO_NO_EXTRA_NODES ON CACHE BOOL "" FORCE)
  set(MINIAUDIO_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
  set(MINIAUDIO_BUILD_TESTS OFF CACHE BOOL "" FORCE)
  set(MINIAUDIO_ENABLE_VORBIS OFF CACHE BOOL "" FORCE)
  set(MINIAUDIO_ENABLE_OPUS OFF CACHE BOOL "" FORCE)

  FetchContent_MakeAvailable(miniaudio)

  target_include_directories(raiithm PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
  target_link_libraries(raiithm PRIVATE
    ftxui::screen
    ftxui::dom
    ftxui::component
  )

  set(CMAKE_EXE_LINKER_FLAGS
    "${CMAKE_EXE_LINKER_FLAGS} -static -static-libgcc -static-libstdc++")
else()
  # --- NATIVE LINUX BUILD (Use system packages) ---
  find_package(ftxui REQUIRED)
  find_package(PkgConfig REQUIRED)
  pkg_check_modules(MINIAUDIO REQUIRED IMPORTED_TARGET miniaudio)

  target_link_libraries(raiithm PRIVATE
    ftxui::screen
    ftxui::dom
    ftxui::component
    PkgConfig::MINIAUDIO
  )
endif()


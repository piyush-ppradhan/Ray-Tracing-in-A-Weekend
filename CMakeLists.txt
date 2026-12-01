cmake_minimum_required(VERSION 3.20)
project(rtiaw)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(rtiaw
  src/main.cpp
  src/utils.cpp
)

if (MSVC)
  target_compile_options(rtiaw PRIVATE /W4 /std:c++-latest)
else ()
  target_compile_options(rtiaw PRIVATE -Wall -Wpedantic -Werror)
endif()

target_compile_features(rtiaw PRIVATE cxx_std_23)

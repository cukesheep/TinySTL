cmake_minimum_required(VERSION 3.21)

project(TinySTL)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(FetchContent)

FetchContent_Declare(
  fmt
  GIT_REPOSITORY  https://github.com/fmtlib/fmt.git
  GIT_TAG         12.2.0
)

FetchContent_MakeAvailable(fmt)

include_directories(include)

add_executable(${PROJECT_NAME}
"src/main.cc"
"include/deleter.h"
"include/unique_ptr.h"
)

target_link_libraries(${PROJECT_NAME} PRIVATE fmt::fmt)

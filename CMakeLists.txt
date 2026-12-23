cmake_minimum_required(VERSION 3.20)
project(misis2026f LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(prj.thirdparty prj.labs)

add_subdirectory(prj.labs)
add_subdirectory(prj.test)

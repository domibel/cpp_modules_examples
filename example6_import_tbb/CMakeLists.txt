cmake_minimum_required(VERSION 4.1)

if(CMAKE_VERSION VERSION_LESS "4.3")
    set(CMAKE_EXPERIMENTAL_CXX_IMPORT_STD "d0edc3af-4c50-42ea-a356-e2862fe7a444")
elseif(CMAKE_VERSION VERSION_LESS "4.4")
    set(CMAKE_EXPERIMENTAL_CXX_IMPORT_STD "451f2fe2-a8a2-47c3-bc32-94786d8fc91b")
elseif(CMAKE_VERSION VERSION_LESS "4.5")
    set(CMAKE_EXPERIMENTAL_CXX_IMPORT_STD "f35a9ac6-8463-4d38-8eec-5d6008153e7d")
endif()

project(import_tbb_example LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_MODULE_STD ON)

find_package(TBB REQUIRED)

add_library(tbb_module STATIC)

target_sources(tbb_module PUBLIC
    FILE_SET CXX_MODULES
    BASE_DIRS "/usr/include/oneapi"
    FILES "/usr/include/oneapi/tbb.cppm"
)
target_link_libraries(tbb_module PUBLIC TBB::tbb)

add_executable(hello main.cxx)

target_link_libraries(hello PRIVATE tbb_module)

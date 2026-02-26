cmake_minimum_required(VERSION 3.10)

project(zippp)

find_package(libzip CONFIG REQUIRED)

add_executable(zippp main.cc)

target_link_libraries(zippp PRIVATE libzip::zip)

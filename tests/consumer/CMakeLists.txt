cmake_minimum_required(VERSION 3.20)
project(claimgate_consumer LANGUAGES CXX)

find_package(claimgate CONFIG REQUIRED)

add_executable(claimgate-consumer main.cpp)
target_link_libraries(claimgate-consumer PRIVATE claimgate::claimgate)

cmake_minimum_required(VERSION 3.12)

project(TP7 VERSION 0.1.0 LANGUAGES C CXX)

add_executable(sources
    "FileHandling.cpp"
    "FileHandling.hpp"
    "main.cpp"
)

target_compile_features(sources PRIVATE cxx_std_20)
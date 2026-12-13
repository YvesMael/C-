# CMakeList.txt : projet CMake incluez la source et dØfinissez
# la logique spØcifique au projet ici.
#
cmake_minimum_required (VERSION 3.8)
project(ProjetTP3 VERSION 0.1.0 LANGUAGES C CXX)
set(FIC_SOURCES "Vector.cpp" "main.cpp" "Vector.h" "VectorException.cpp" "VectorException.h")
add_executable (ProjetTP3 ${FIC_SOURCES})
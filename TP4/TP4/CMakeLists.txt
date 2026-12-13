# CMakeList.txt : projet CMake incluez la source et dØfinissez
# la logique spØcifique au projet ici.
#
cmake_minimum_required (VERSION 3.8)
project(TP6 VERSION 0.1.0 LANGUAGES C CXX)
add_executable (TP6 "sources/CPile.cpp" "headers/CPile.h" "sources/CFile.cpp" "headers/CFile.h" "sources/CStack.cpp" "headers/CStack.h" "sources/CContainer.cpp" "headers/CContainer.h" "sources/main.cpp")
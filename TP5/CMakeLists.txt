# CMakeList.txt : projet CMake incluez la source et dØfinissez
# la logique spØcifique au projet ici.
#
cmake_minimum_required (VERSION 3.8)
project(ProjetTP3 VERSION 0.1.0 LANGUAGES C CXX)
add_executable (ProjetTP3 "ProjetTP3/Vector.cpp" "ProjetTP3/main.cpp" "ProjetTP3/Vector.h")
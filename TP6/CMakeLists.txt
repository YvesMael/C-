# CMakeList.txt : projet CMake incluez la source et dØfinissez
# la logique spØcifique au projet ici.
#
cmake_minimum_required (VERSION 3.8)
project(TP6 VERSION 0.1.0 LANGUAGES C CXX)
add_executable (TP6 "src/CMatrix.cpp" "src/CMatrix.h")
set_property(TARGET "TP6" PROPERTY CXX_STANDARD 20)
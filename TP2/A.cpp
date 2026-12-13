#include <iostream>
#include "A.h"

A::A(){
    std::cout << "A()";
}

A::A(const A &obj){
    std::cout << "A(const A &obj)" << std::endl;
}

A& A::operator=(const A &obj){
    std::cout << "operator=(const A &obj)" << std::endl;
    return *this;
}

A::A(A &&obj){
    std::cout << "A(A &&obj)" << std::endl;
}

A& A::operator=(A&& obj){
    std::cout << "operator=(A&& obj)" << std::endl;
    return *this;
}

A::~A(){
    std::cout << "~A()" << std::endl;
}
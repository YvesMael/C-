#include "CMatrix.h"
#include <stdexcept>
#include<iostream>

int& CMatrix::operator()(int a, int b){
    if(a < 0 || a >= 3 || b < 0 || b >= 3){
        throw std::out_of_range("CMatrix: index out of range");
    }
    return Data[a][b];
}

const int& CMatrix::operator()(int a, int b) const{
    if(a < 0 || a >= 3 || b < 0 || b >= 3){
        throw std::out_of_range("CMatrix: index out of range");
    }
    return Data[a][b];
}

CMatrix& CMatrix::operator+=(const double valeur){
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
            operator()(i,j) += valeur;
    }
    return *this;
}

CMatrix& CMatrix::operator-=(const double valeur){
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
            operator()(i,j) -= valeur;
    }
    return *this;
}

CMatrix& CMatrix::operator*=(const double valeur){
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
            operator()(i,j) *= valeur;
    }
    return *this;
}

CMatrix& CMatrix::operator/=(const double valeur){
    if(valeur==0)
        throw std::run
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
            operator()(i,j) -= valeur;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& o, const CMatrix& m){
    for(int i=0; i<3; i++){
        o << "[ ";
        for(int j=0; j<3; j++)
            o << m(i,j) << ", ";
        o<< "]" << std::endl;
    }
    o << "..." << std::endl;
    return o;
}


int main()
{
    std::cout << "--- 1 ---" << std::endl;
    CMatrix cm1;

    std::cout << "--- 2 ---" << std::endl;
    CMatrix cm2;

    std::cout << "--- Affectation par recopie ---" << std::endl;
    cm2 = cm1;

    std::cout << "--- Affectation foncteur lvalue ---" << std::endl;
    cm2(1, 2) = 3;

    std::cout << "--- Affectation foncteur rvalue ---" << std::endl;
    int x = cm2(1, 2);

    std::cout << "--- Affectation foncteur rvalue constante ---" << std::endl;
    const CMatrix cm3;
    int y = cm3(1, 2);
    std::cout << cm1;
    std::cout << cm2;
    std::cout << cm3;
    cm1 +=5;
    std::cout << cm1;
	return(0);
}

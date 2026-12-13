#include "CMatrix.h"
#include <stdexcept>
#include<iostream>

template<typename T, unsigned int R, unsigned int C>
CMatrix<T, R, C>::CMatrix(std::initializer_list<T> list){
    if(list.size()!=R*C){
        throw new std::invalid_argument("La taille de la liste n'est pas bonne");
    }
    int j=0;
    for(int i=0; i<list.size(); i++){
        if(i%C == 0 && i > 0){
            j+=1;
        }
        Data[j][i%C] = list.begin()[i];
    }
}

template<typename T, unsigned int R, unsigned int C>
int& CMatrix<T, R, C>::operator()(int a, int b){
    if(a < 0 || a >= R || b < 0 || b >= C){
        throw std::out_of_range("CMatrix: index out of range");
    }
    return Data[a][b];
}

template<typename T, unsigned int R, unsigned int C>
const int& CMatrix<T, R, C>::operator()(int a, int b) const{
    if(a < 0 || a >= R || b < 0 || b >= C){
        throw std::out_of_range("CMatrix: index out of range");
    }
    return Data[a][b];
}
// template<typename T, unsigned int R, unsigned int C>
// CMatrix<T, R, C>& CMatrix<T, R, C>::operator+=(const double valeur, ){
//     for(int i=0; i<R; i++){
//         for(int j=0; j<C; j++)
//             operator()(i,j) += valeur;
//     }
//     return *this;
// }

template<typename T, unsigned int R, unsigned int C>
CMatrix<T, R, C>& CMatrix<T, R, C>::operator-=(const double valeur){
    for(int i=0; i<R; i++){
        for(int j=0; j<C; j++)
            operator()(i,j) -= valeur;
    }
    return *this;
}
template<typename T, unsigned int R, unsigned int C>
CMatrix<T, R, C>& CMatrix<T, R, C>::operator*=(const double valeur){
    for(int i=0; i<R; i++){
        for(int j=0; j<C; j++)
            operator()(i,j) *= valeur;
    }
    return *this;
}

// CMatrix& CMatrix::operator/=(const double valeur){
//     if(valeur==0)
//         throw std::run
//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++)
//             operator()(i,j) -= valeur;
//     }
//     return *this;
// }
template<typename T, unsigned int R, unsigned int C>
std::ostream& operator<<(std::ostream& o, const CMatrix<T, R, C>& m){
    for(int i=0; i<R; i++){
        o << "[ ";
        for(int j=0; j<C; j++)
            o << m(i,j) << ", ";
        o<< "]" << std::endl;
    }
    o << "..." << std::endl;
    return o;
}

template<typename T, typename T2, unsigned int R2>
auto produit(const CMatrix<T, R2, 1>& m, const CMatrix<T2, R2, 1>& n){
    decltype(m(0,0) * n(0,0)) res = {};
    for(int i=0; i<R2; i++){
        res += m(i,0) * n(i,0);
    }
    return (res);
}

template<typename T1, typename T2, unsigned int R, unsigned int C1, unsigned int C2>
auto operator*(const CMatrix<T1, R, C1>& m1, const CMatrix<T2, C1, C2>& m2){
    CMatrix<decltype(m1(0,0) * m2(0,0)), R, C2> res;
    for(int i=0; i<R; i++){
        for(int j=0; j<C2; j++){
            res(i,j) = {};
            for(int k=0; k<C1; k++){
                res(i,j) += m1(i,k) * m2(k,j);
            }
        }
    }
    return res;
}

int main()
{
    std::initializer_list<int> list = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    std::cout << "taille de la liste: " << list.size() << std::endl;
    CMatrix<int, 3, 3> m1(list);
    std::cout << m1;
    return 0;
    // std::cout << "--- 1 ---" << std::endl;
    // CMatrix cm1;

    // std::cout << "--- 2 ---" << std::endl;
    // CMatrix cm2;

    // std::cout << "--- Affectation par recopie ---" << std::endl;
    // cm2 = cm1;

    // std::cout << "--- Affectation foncteur lvalue ---" << std::endl;
    // cm2(1, 2) = 3;

    // std::cout << "--- Affectation foncteur rvalue ---" << std::endl;
    // int x = cm2(1, 2);

    // std::cout << "--- Affectation foncteur rvalue constante ---" << std::endl;
    // const CMatrix cm3;
    // int y = cm3(1, 2);
    // std::cout << cm1;
    // std::cout << cm2;
    // std::cout << cm3;
    // cm1 +=5;
    // std::cout << cm1;
	return(0);
}

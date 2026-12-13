#include <iostream>
#include "Swapp.h"
using namespace std;

// avant l'utilisation de fonctions génériques
// void swap(int &a, int &b){
//     int temp;
//     temp = a;
//     a=b;
//     b=temp;
//     return;
// }

int main(){
    int a = 10;
    int b = 4;
    std::cout << "a = " << a << " et b = " << b << std::endl;
    SwapT(a,b);
    std::cout << "a = " << a << " et b = " << b << std::endl;
    int i=5; int j=6;
    cout << "i=" << i << " ; j=" << j << endl;
    SwapT<int>(i,j);
    cout << "i=" << i << " ; j=" << j << endl;

    double f=5.55, g=6.66;
    cout << "f=" << f << " ; g=" << g << endl;
    SwapT<double>(f,g);
    cout << "f=" << f << " ; g=" << g << endl;

    std::string s="chaine 1",t="chaine 2";
    cout << "s=" << s << " ; t=" << t << endl;
    SwapT(s,t);
    cout << "s=" << s << " ; t=" << t << endl;

}
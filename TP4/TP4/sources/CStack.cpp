#include "../headers/CStack.h"
#include <iostream>

CStack::CStack(unsigned int taille) : taille_totale(taille), position_suiv(0), nbre_elements(0){
    tab = new int[taille_totale];
};
CStack::CStack(const CStack& stack) : taille_totale(stack.taille_totale), position_suiv(stack.position_suiv), nbre_elements(stack.nbre_elements){
    for(int i=0; i<stack.position_suiv; i++){
        tab[i] = stack.tab[i];
    }
}
CStack::CStack(CStack&& stack) : taille_totale(stack.taille_totale), position_suiv(stack.position_suiv), nbre_elements(stack.nbre_elements){
    tab = stack.tab;

    stack.tab = nullptr;
    stack.taille_totale = 0;
    stack.position_suiv = 0;
    stack.nbre_elements = 0;

}

unsigned int CStack::GetSize(){
    return nbre_elements;
};

// CStack& CStack::operator=(const CStack& stack){
//     if(this != &stack){
//         delete[] tab;
//         taille_totale = stack.taille_totale;
//         position_suiv = stack.position_suiv;
//         nbre_elements = stack.nbre_elements;
//         tab = new int[taille_totale];
//         for(int i=0; i<stack.position_suiv; i++){
//             tab[i] = stack.tab[i];
//         }
//     }
// }

CStack::~CStack(){
    delete[] tab;
}

std::ostream& operator<<(std::ostream& o, CStack& cs){
    int curr=0;
    while(curr < cs.GetSize()){
        o << cs.getElement(curr) << " ";
        curr++;
    }
    return o;
}
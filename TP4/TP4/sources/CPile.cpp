#include "../headers/CPile.h"

CPile& CPile::operator<(const int valeur){
    if(this->position_suiv < this->taille_totale){
        this->tab[this->position_suiv] = valeur;
        this->position_suiv += 1;
        this->nbre_elements += 1;
    }
    return *this;
}

CPile& CPile::operator>(int& valeur){
    if(this->nbre_elements>0){
        valeur = this->tab[this->position_suiv - 1];
        this->position_suiv -= 1;
        this->nbre_elements -= 1;
    }
    return *this;
}

int CPile::getElement(unsigned int position) const{
    return (this->position_suiv -1 -position)<0? -99999999999 : this->tab[this->position_suiv - 1 - position];
}

CPile& CPile::operator=(const CPile& stack){
    if(this != &stack){
        delete[] tab;
        taille_totale = stack.taille_totale;
        position_suiv = stack.position_suiv;
        nbre_elements = stack.nbre_elements;
        tab = new int[taille_totale];
        for(int i=0; i<stack.position_suiv; i++){
            tab[i] = stack.tab[i];
        }
    }
    return *this;
}
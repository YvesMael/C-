#include "../headers/CFile.h"

CFile& CFile::operator<(const int valeur){
    if(this->reorganisation()){
        this->tab[this->position_suiv] = valeur;
        this->position_suiv += 1;
        this->tete < 0 ? this->tete = 0 : this->tete;
        this->nbre_elements += 1;
    }
    return *this;
}

bool CFile::reorganisation(){
    if(this->position_suiv >= this->taille_totale)
        this->position_suiv = 0;
    if(this->position_suiv == this->tete && this->nbre_elements == this->taille_totale) return false;
    return true;
} 

CFile& CFile::operator>(int& valeur){
    if(this->nbre_elements>0){
        valeur = this->tab[this->tete];
        this->tete += 1;
        this->tete >= this->taille_totale ? this->tete = -1 : this->tete;
        this->nbre_elements -= 1;
    }
    return *this;
}

int CFile::getElement(unsigned int position) const{
    if(this->tete>=0){
        int new_position = (this->tete+position)%this->taille_totale;
        if(this->tete+position < this->position_suiv) return this->tab[this->tete + position];
        else if(this->tete >= this->position_suiv ) return this->tab[new_position]; 
        else return -99999999;
    }
    return -99999999;
}

CFile& CFile::operator=(const CFile& stack){
    if(this != &stack){
        delete[] tab;
        taille_totale = stack.taille_totale;
        position_suiv = stack.position_suiv;
        tete = stack.tete;
        nbre_elements = stack.nbre_elements;
        tab = new int[taille_totale];
        if(stack.tete < stack.position_suiv){
            for(int i=0; i<stack.nbre_elements; i++){
                tab[i] = stack.tab[stack.tete + i];
            }
        } else {
            for(int i=0; i<stack.nbre_elements; i++){
                tab[i] = stack.tab[(stack.tete + i) % stack.taille_totale];
            }
        }
    }
    return *this;
}
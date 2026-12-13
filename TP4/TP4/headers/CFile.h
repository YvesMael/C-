#pragma once
#include "../headers/CStack.h"

class CFile : public CStack{
    protected:
        int tete;  // Je prendrai l'attribut position_suiv de CStack comme étant la queue
    public:
        explicit CFile(unsigned int taille=15) : CStack(taille), tete(-1){};
        CFile(const CFile& obj) = default;
        CFile(const CFile&& objt): CStack(objt) {};
        CFile& operator<(const int valeur) override;
        CFile& operator>(int& valeur) override;
        int getElement(unsigned int position) const override;
        bool reorganisation();  // J'ai ajouté ceci juste pour remettre la tete et la queue de la file dans les limites de la taille du tableau
        CFile& operator=(const CFile& stack);
        virtual ~CFile() = default;
};
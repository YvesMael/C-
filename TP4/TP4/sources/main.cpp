#include <iostream>
#include "../headers/CFile.h"
#include "../headers/CPile.h"
#include "../headers/CContainer.h"

using namespace std;

int main(){

    // Listing 2
    CStack *ptStack; 
	CFile fifo;				// file First In First  Out 
	CPile lifo;				// pile Last In First Out 
    int i;
	ptStack = &fifo;				// ptStack pointe vers la pile FIFO 
	*ptStack < 0 < 1;				// empile 0 puis 1 
	cout << "pile = " << *ptStack << endl;	// a l'ecran : pile = 0 1 
	*ptStack > i;						// depile dans i 
	cout << "pile = " << *ptStack << " i = " << i << endl;	// a l'ecran : pile = 1 i = 0 
 
	ptStack = &lifo;				// ptStack pointe vers la pile LIFO 
	*ptStack < 0 < 1;				// empile 0 puis 1 
	cout << "pile = " << *ptStack << endl; // a l'ecran : pile = 0 1 
	*ptStack > i;						// depile dans i 
	cout << "pile = " << *ptStack << " i = " << i << endl;	// a l'ecran : pile = 0 i = 1 

    // Listing 3
    CContainer v(2);
    CPile pile,*pPile;
    CFile file,*pFile;

    v[0]=&pile;
    v[1]=&file;

    pPile = dynamic_cast<CPile*>(v[0]);
    pFile = dynamic_cast<CFile*>(v[1]);
    return 0;
}
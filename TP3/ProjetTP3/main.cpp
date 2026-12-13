#include "Vector.h"
#include <iostream>
#include <stdarg.h>

using namespace std;

Vector CreateVector(unsigned int nb, ...)
{
	va_list marker;
	Vector v;
	
	v.Reserve(nb);
	va_start(marker, nb);
	for (unsigned int i = 0; i < nb; ++i)
	v[i] = va_arg(marker, double);	
	va_end(marker);
	
	return(v);
}

int main()
{
	Vector v1 = CreateVector(4, 1.0, 2.0, 3.0, 4.0);
	Vector v2;

	cout << "Valeur de v1 : " << v1 << endl;
    cout << "Entrez les valeurs de v2 : " << endl;
	cin >> v2;
	cout << "Valeur de v2 : " << v2 << endl;

    // J'ajoute maintenant un try catch étant donné que j'ai géré les exceptions pour certains opérateurs
    try{
        Vector v3 = v1 - v2;
        double nombre;
        cout << "Resultat de la soustraction : " << v3 << endl;
        v3 = v1 * v2;
        cout << "Test de scalaire des deux vects : " << v3<< endl;
        int position;
        cout << "Entrez la position du vecteur v2 à laquelle vous voulez accéder : " << endl;
        cin >> position;
        cout << "Test d'accès : " << v2[position] << endl;
        cout << "Entrez un nombre par lequel diviser le vecteur : " << v2 << endl;
        cin >> nombre;
        v3 = v2 / nombre;
        cout << "Resultat de la division : " << v3 << endl;
    }
    catch(VectorException& e){
        std::cout << "erreur : " << e.code << " : " << e.description << std::endl;
    }
    catch(...){
        std::cout << "Une erreur inattendue est survenue." << std::endl;
    }
}

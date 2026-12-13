#include "Vector.h"
#include <cstdlib>
#include <iostream>
#include <cmath>
#include <stdexcept>
#include "VectorException.h"


Vector::Vector() : Vec(nullptr), Size(0)
{
	std::cout << "Vector::Vector()" << std::endl;
}

Vector::Vector(const Vector& v)
{
	std::cout << "Vector::Vector(const Vector &v)" << std::endl;

	Size = v.Size;
	Vec = (double*)malloc(Size * sizeof(double));
	for (unsigned int i = 0; i < v.Size; ++i) Vec[i] = v.Vec[i];
}

Vector::Vector(Vector&& v) : Vec(v.Vec), Size(v.Size)
{
	std::cout << "Vector::Vector(Vector&& v)" << std::endl;

	v.Vec = nullptr;
	v.Size = 0;
}

Vector::Vector(const double* tab, unsigned int size)
{
	std::cout << "Vector::Vector(const double* tab, unsigned int size)" << std::endl;

	Size = size;
	Vec = (double*)malloc(size * sizeof(double));
	for (unsigned int i = 0; i < size; ++i) Vec[i] = tab[i];
}

Vector::~Vector()
{
	std::cout << "Vector::~Vector()" << std::endl;

	free(Vec);
}

Vector& Vector::operator=(const Vector& v)
{
	std::cout << "Vector& Vector::operator=(const Vector& v)" << std::endl;

	Size = v.Size;
	free(Vec);
	Vec = (double*)malloc(Size * sizeof(double));
	for (unsigned int i = 0; i < v.Size; ++i) Vec[i] = v.Vec[i];

	return(*this);
}

Vector& Vector::operator=(Vector&& v)
{
	std::cout << "Vector& Vector::operator=(Vector&& v)" << std::endl;

	free(Vec);
	Vec = v.Vec;
	Size = v.Size;
	v.Vec = nullptr;
	v.Size = 0;

	return(*this);
}

void Vector::AddData(double d)
{
	Size++;
	Vec = (double*)realloc(Vec, Size * sizeof(double));
	Vec[Size - 1] = d;
}

void Vector::AddVector(const double* v, unsigned int size)
{
	Vec = (double*)realloc(Vec, (Size+size) * sizeof(double));
	for (unsigned int i = 0; i < size; ++i) Vec[Size + i] = v[i];
	Size += size;
}

double& Vector::operator[](unsigned int i)
{
	if (i >= Size) {
		throw VectorException(VectorException::Overflow, "Index out of range");
	}
	return (Vec[i]);
}

double Vector::operator[](unsigned int i) const
{
	if (i >= Size) {
		throw VectorException(VectorException::Overflow, "Index out of range");
	}
	return (Vec[i]);
}

void Vector::ReplaceVector(const double* v, unsigned int size)
{
	Size = size;
	free(Vec);
	Vec = (double*)malloc(Size * sizeof(double));
	for (unsigned int i = 0; i < size; ++i) Vec[i] = v[i];
}

void Vector::Reserve(unsigned int size)
{
	Size = size;
	Vec = (double*)realloc(Vec, Size * sizeof(double));
}

void Vector::Homothecy(double h)
{
	for (unsigned int i = 0; i < Size; ++i) Vec[i] *= h;
}

double Vector::Norm()
{
	double norm = 0;

	for (unsigned int i = 0; i < Size; ++i) norm += Vec[i] * Vec[i];
	norm = std::sqrt(norm);

	return norm;
}

double Vector::EuclideanDistance(const Vector& v1, const Vector& v2)
{
	if (v1.Size != v2.Size)
	{
		throw VectorException(VectorException::Unknown, "Les deux vecteurs ne sont pas de meme dimension");
		return 0;
	}

	double dist = 0;

	for (unsigned int i = 0; i < v1.Size; ++i) dist += (v2.Vec[i] - v1.Vec[i]) * (v2.Vec[i] - v1.Vec[i]);
	dist = std::sqrt(dist);

	return dist;
}

// Definition des opérateurs mathématiques pour la classe vector
Vector Vector::operator-() const
{
	Vector result = *this;

	for (int i = 0; i < result.GetSize(); i++) {
		result[i] = -result.GetVector()[i];
	}
	return result;
}

Vector Vector::operator/(double valeur) const
{
	Vector result = *this;
	if (valeur == 0) {
		throw VectorException(VectorException::Unknown, "Division par zero");
	}
	for(int i=0; i<result.GetSize(); i++){
		result[i] = result.GetVector()[i] / valeur;
	}
	return result;
}

Vector Vector::operator*(double valeur) const
{
	Vector v= *this;
	for(int i=0; i<v.GetSize(); i++){
		v[i] = v.GetVector()[i]*valeur;
	}
	return v;
}

Vector operator+(const Vector& v1, const Vector& v2)
{
    Vector v;
    if (v1.GetSize() > v2.GetSize()) {
        v = v1;
        for (int i = 0; i < v2.GetSize(); i++) {
            v[i] += v2.GetVector()[i];
        }
    } else {
        v = v2;
        for (int i = 0; i < v1.GetSize(); i++) {
            v[i] += v1.GetVector()[i];
        }
    }
    return v;
}

Vector operator-(const Vector& v1, const Vector& v2)
{
    Vector v = v1;
	int taille = v1.GetSize() > v2.GetSize() ? v2.GetSize() : v1.GetSize();
	for (int i = 0; i < taille; i++) {
		v[i] -= v2.GetVector()[i];
	}
    return v;
}

Vector operator*(const Vector& v1, const Vector& v2){
	if(v1.GetSize() != v2.GetSize()){
		throw VectorException(VectorException::Unknown, "Echec du scalaire : Tailles de vecteurs différentes");
	}
	Vector v = v1;
	for(int i=0; i<v.GetSize(); i++){
		v[i] = v.GetVector()[i] * v2.GetVector()[i];
	}
	return v;
}

bool operator==(const Vector& v1, const Vector& v2){
	if(v1.GetSize() != v2.GetSize()) return false;
	for(int i=0; i<v1.GetSize(); i++){
		if(v1.GetVector()[i] != v2.GetVector()[i]) return false;
	}
	return true;
}

bool operator!=(const Vector& v1, const Vector& v2){
	return !(v1 == v2);
}
// Definition des opérateurs d'extraction et d'insertion pour la classe vector

std::ostream& operator<<(std::ostream& o, const Vector& v)
{
    o << "[ ";
    for (int i=0; i< v.GetSize(); i++){
        o << v[i] << " ";
    }
    o << "]";
    return o;
}

std::istream& operator>>(std::istream& i, Vector& v)
{
    double valeur;
	while(i >> valeur){
		v.AddData(valeur);
		if(i.peek() == '\n')
			break;	
	}
	return i;
}
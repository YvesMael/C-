#include<iostream>

template<typename T=int, unsigned int R=3, unsigned int C=3>
class CMatrix{
    private:
        int Data[R][C];
    public:
        CMatrix():Data{}{};
        CMatrix(std::initializer_list<T> list);
        CMatrix(const CMatrix<T, R, C>& m) = default;
        CMatrix(CMatrix&& m) = default;
        inline CMatrix& operator+=(const T& valeur){ return op(valeur, [](T& a, const T b){ return a+=b;});};
        CMatrix& operator-=(const double valeur);
        CMatrix& operator*=(const double valeur);
        CMatrix& operator/=(const double valeur);
        CMatrix& operator=(const CMatrix& m) = default;
        CMatrix& operator=(CMatrix&& m) = default;
        virtual ~CMatrix() = default;
        int& operator()(int a, int b);
        const int& operator()(int a, int b) const;

    private:
        CMatrix& op(const T& valeur, T& (*f)(T &a, const T &b));
    };

template<typename T=int, unsigned int R=3, unsigned int C=3>

// templatisation à faire plus tard
std::ostream& operator<<(std::ostream& o, const CMatrix<T, R, C>& m);

// produit scalaire
template<typename T=int, typename T2=int, unsigned int R2=3> // vu qu'elles doivent faire la meme taille je garde le meme nombre de lignes pour mes deux matrices
auto produit(const CMatrix<T, R2, 1>& m, const CMatrix<T2, R2, 1>& n);

// multiplication matricielle
template<typename T1, typename T2, unsigned int R, unsigned int C1, unsigned int C2>
auto operator*(const CMatrix<T1, R, C1>& m1, const CMatrix<T2, C1, C2>& m2);
    
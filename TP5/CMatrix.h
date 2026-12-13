#include<iostream>

// templatisation à faire plus tard
// template<typename T=int, unsigned int R=3, unsigned int C=3>
class CMatrix{
    private:
        int Data[3][3];
    public:
        CMatrix():Data{}{};
        CMatrix(const CMatrix& m) = default;
        CMatrix(CMatrix&& m) = default;
        CMatrix& operator+=(const double valeur);
        CMatrix& operator-=(const double valeur);
        CMatrix& operator*=(const double valeur);
        CMatrix& operator/=(const double valeur);
        CMatrix& operator=(const CMatrix& m) = default;
        CMatrix& operator=(CMatrix&& m) = default;
        virtual ~CMatrix() = default;
        int& operator()(int a, int b);
        const int& operator()(int a, int b) const;
};

std::ostream& operator<<(std::ostream& o, const CMatrix& m);
    
#ifndef SAOD_COMPLEX_H
#define SAOD_COMPLEX_H
#include <iostream>
#include <cmath>

using namespace std;

class Complex
{
public:
    double Re, Im;
    Complex(double x = 0, double y = 0){Re = x; Im = y;};

    Complex operator +(const Complex&c)const
    { return Complex (Re + c.Re, Im + c.Im); }

    Complex operator -(const Complex&c)const
    {
        return Complex (Re - c.Re, Im - c.Im);
    }
    Complex operator *(const Complex&c)const
    {
 return Complex(Re * c.Re - Im * c.Im, Re * c.Im + Im * c.Re);    }
    Complex operator /(const Complex&c)const
    { return Complex (((Re*c.Re + Im*c.Im)/(c.Re*c.Re + c.Im*c.Im)), ((-Re*c.Im+c.Re*Im)/(c.Re*c.Re+c.Im*c.Im))); }

    Complex Conjugate()
    {
        return Complex (Re, (-Im));
    };
    double Mod()
    {
        return sqrt(Re * Re + Im * Im);
    }
    double Arg()
    {
        if (Im == 0 && Re == 0) return 0;
        if (Re>0) return atan(Im/Re);
        else if (Re<0)
        {
            if (Im>0) return acos(-1)* atan(Im/Re);
            else
            {
                return -acos(-1) * atan(Im/Re);
            }
        }else if (Im>0) return acos(0);
        else return -acos(0);
    }

};

inline ostream& operator << (ostream &o, const Complex &c)
{ return o << '(' << c.Re << ", " << c.Im << ')'; }


#endif //SAOD_COMPLEX_H
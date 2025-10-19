#include "Complexe.h"
#include <iostream>
#include<math.h>   
using namespace std;
Complexe::Complexe(float n, float m):Re(n),Img(m)
{
}

Complexe::Complexe(const Complexe& C)
{
    this->Re = C.Re;
    this->Img = C.Img;
}

Complexe& Complexe::operator+=(const Complexe& C)
{
    this->Re += C.Re;
    this->Img += C.Img;
    return *this;
}

Complexe& Complexe::operator-=(const Complexe& C)
{
    this->Re -= C.Re;
    this->Img -= C.Img;
    return *this;
}

Complexe& Complexe::operator*=(const Complexe& C)
{
    float a = this->Re * C.Re - this->Img * C.Img;
    float b = this->Re * C.Img + this->Img * C.Re;
    this->Re = a;
    this->Img = b;
    return *this;
}

Complexe Complexe::operator+(const Complexe& C) const
{
    return Complexe(this->Re + C.Re, this->Img + C.Img);
}

Complexe Complexe::operator-(const Complexe& C) const
{
    return Complexe(this->Re - C.Re, this->Img - C.Img);
}

Complexe Complexe::operator*(const Complexe& C) const
{
    Complexe Z(this->Re, this->Img);
    Z.Re = this->Re * C.Re - this->Img * C.Img;
    Z.Img = this->Re * C.Img + this->Img * C.Re;
    return Z;
}

Complexe Complexe::operator/(const Complexe& C) const
{
    float d = C.Re * C.Re + C.Img * C.Img;
    if (d == 0) {
        cout << "le denominateur et null" << endl;
    }
    else {
        Complexe Z(this->Re, this->Img);
        Z.Re = (this->Re * C.Re + this->Img * C.Img)/d;
        Z.Img = (this->Img * C.Re - this->Re * C.Img)/d;
        return Z;  
    }
}

bool Complexe::operator==(const Complexe& C) const
{
    return (this->Re == C.Re && this->Img == C.Img);
}

bool Complexe::operator!=(const Complexe& C) const
{
    return !(*this == C);
}

bool Complexe::operator<=(const Complexe& C) const
{
    
    return (this->module()<=C.module());
}

bool Complexe::operator>=(const Complexe& C) const
{
    return (this->module() >= C.module());
}

bool Complexe::operator>(const Complexe& C) const
{
    return (this->module() > C.module());
}


bool Complexe::operator<(const Complexe& C) const
{
    return (this->module() < C.module());
}


void Complexe::afficher() const
{
    if(this->Img>0)
    cout <<this-> Re << "+i" <<this-> Img << endl;
    else {
        cout << this->Re << "-i" << -(this->Img) << endl;
    }

}

Complexe Complexe::add(Complexe z)
{
    return Complexe(this->Re+z.Re,this->Img+z.Img);
}


Complexe Complexe::conjugue() const
{
    return Complexe(this->Re,-(this->Img));
}

float Complexe::module() const
{
    return sqrt(pow(this->Re, 2)+pow(this->Img, 2));
}


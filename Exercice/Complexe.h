#pragma once
class Complexe
{
private:
	float Re;
	float Img;

public:
	Complexe(float , float );
	Complexe(const Complexe& C);

	Complexe& operator+=(const Complexe& C);
	Complexe& operator-=(const Complexe& C);
	Complexe& operator*=(const Complexe& C);


	Complexe operator+(const Complexe& C) const;
	Complexe operator-(const Complexe& C) const;
	Complexe operator*(const Complexe& C) const;
	Complexe operator/(const Complexe& C) const;

	bool operator==(const Complexe& C) const;
	bool operator!=(const Complexe& C) const;
	bool operator<=(const Complexe& C) const;
	bool operator>=(const Complexe& C) const;
	bool operator>(const Complexe& C) const;
	bool operator<(const Complexe& C) const;

	void afficher() const;
	Complexe add( Complexe z );
	Complexe conjugue() const;
	float module() const;
	
};

// pointeur this qui pointe vers un objet courant
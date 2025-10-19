// Exercice.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Complexe.h"
using namespace std;
int main()
{
	Complexe *c1=new Complexe(5,10);
	Complexe c2(-4, 12);
	

	cout << "c1=";
	c1->afficher();
	cout << "c2=";
	c2.afficher();
	Complexe c4(c2);
	cout << "c2=";
	c4.afficher();
	Complexe z(3, 1);
	z = *c1;
	cout << "z=";
	z.afficher();
	z += *c1;
	cout << "z=";
	z.afficher();
	z -= *c1;
	cout << "z=";
	z.afficher();
	z *= *c1;
	cout << "z=";
	z.afficher();
	z = *c1 - c2;
	cout << "z=";
	z.afficher();
	z = *c1 * c2;
	cout << "z=";
	z.afficher();
	z = *c1 / c2;
	cout << "z=";
	z.afficher();
	if (*c1 == c2)
		cout << "les complexes sont egeaux" << endl;
	else
		cout << "les complexes sont differents" << endl;
	if(*c1<=c2)
		cout << "c1 <= c2" << endl;
	else
		cout << "c1 >= c2" << endl;


	Complexe x = c1->add(c2);
	cout << "x=";
	x.afficher();

	Complexe y=x.conjugue();
	cout << "y=";
	y.afficher();
	delete c1;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

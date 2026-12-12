#include <iostream>
#include "carre.h"
using namespace std;

int main() {

	CCarre c1;
	c1.Setsx(10);
	c1.Setsy(20);
	c1.Setcote(50);
	c1.Afficher();

	// Question 3 : Test des Getters
	cout << "Getters -> sx=" << c1.Getsx() << ", sy=" << c1.Getsy() << ", cote=" << c1.GetCote() << endl;


	// Question 4 : Test Deplacer directionnel
	c1.Deplacer('s', 15);
	c1.Afficher();

	// Question 5 : Test surcharge Deplacer vecteur
	c1.Deplacer(10, -5);
	c1.Afficher();


	return 0;
}

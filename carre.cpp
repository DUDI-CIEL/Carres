#include<iostream>
#include "carre.h"
using namespace std;

void CCarre::Setsx(int sx1) { sx = sx1; }
void CCarre::Setsy(int sy1) { sy = sy1; }
void CCarre::Setcote(int cote1) { cote = cote1; }

void CCarre::Afficher() {
	cout << "Carre : sx = " << sx << ",sy = " << sy << ",cote = " << cote << " px" << endl;
}
// Question 3
int CCarre::Getsx() { return sx; }
int CCarre::Getsy() { return sy; }
int CCarre::GetCote() { return cote; }

// Question 4
void CCarre::Deplacer(char direction, int saut) {
    if (direction == 'n') sy -= saut;      // Nord (haut)
    else if (direction == 's') sy += saut; // Sud (bas)
    else if (direction == 'o') sx -= saut; // Ouest (gauche)
    else if (direction == 'e') sx += saut; // Est (droite)
}
// Question 5
void CCarre::Deplacer(int dx, int dy) {
    sx += dx;
    sy += dy;
}


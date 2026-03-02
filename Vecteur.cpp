#include "Vecteur.h"
#include <cmath>

void Vecteur::operator+=(Vecteur const& autre) {
	x += autre.x;
	y += autre.y;
}

void Vecteur::operator-=(Vecteur const& autre) {
	x -= autre.x;
	y -= autre.y;
}

Vecteur Vecteur::operator*(float coefficient) const {
	return { x * coefficient, y * coefficient };
}



Vecteur Vecteur::creerDepuisAngle(float taille, float angleEnDegre) {
	float angleEnRadian = angleEnDegre * 3.14159265f / 180.f; // Convertit l'angle de degrés en radians
	return { taille * cos(angleEnRadian), taille * sin(angleEnRadian) }; // Calcule les composantes x et y du vecteur à partir de l'angle et de la taille
}
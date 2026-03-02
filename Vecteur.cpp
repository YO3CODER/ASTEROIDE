#include "Vecteur.h"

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

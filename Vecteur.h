#pragma once
struct Vecteur
{
	void operator +=(Vecteur const& autre); 
	void operator -=(Vecteur const& autre); 
	Vecteur operator *(float coefficient) const;
	static Vecteur creerDepuisAngle(float taille, float angleEnDegre); // Ce code définit une classe Vecteur qui représente un vecteur en 2D avec des opérations de base telles que l'addition, la soustraction et la multiplication par un scalaire. La méthode statique "creerDepuisAngle" permet de créer un vecteur à partir d'une taille et d'un angle en degrés, ce qui est utile pour calculer des déplacements ou des vitesses dans un jeu ou une application graphique. En utilisant cette classe, nous pouvons facilement manipuler les vecteurs pour gérer les mouvements et les interactions dans notre programme.
	float x{ 0.f };
	float y{ 0.f };

};



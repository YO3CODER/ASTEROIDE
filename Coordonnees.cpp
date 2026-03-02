#include "Coordonnees.h"

// Initialisation des variables statiques
float Coordonnees::largeurEspace = 0.f;
float Coordonnees::hauteurEspace = 0.f;

// Définir l'espace
void Coordonnees::initialiserEspace(float largeur, float hauteur)
{
    largeurEspace = largeur;
    hauteurEspace = hauteur;
}

// Constructeur par défaut → centre
Coordonnees::Coordonnees()
{
    x = largeurEspace / 2.f;
    y = hauteurEspace / 2.f;
}

// Constructeur avec paramètres
Coordonnees::Coordonnees(float x_, float y_)
    : x(x_), y(y_)
{
    normaliser();
}

// Getters
float Coordonnees::getX() const
{
    return x;
}

float Coordonnees::getY() const
{
    return y;
}

// Opérateur +=
void Coordonnees::operator+=(Vecteur const& v)
{
    x += v.x;
    y += v.y;
    normaliser();
}

// Gestion du wrap-around
void Coordonnees::normaliser()
{
    if (largeurEspace > 0)
    {
        while (x < 0) x += largeurEspace;
        while (x >= largeurEspace) x -= largeurEspace;
    }

    if (hauteurEspace > 0)
    {
        while (y < 0) y += hauteurEspace;
        while (y >= hauteurEspace) y -= hauteurEspace;
    }
}
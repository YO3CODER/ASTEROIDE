#ifndef COORDONNEES_H
#define COORDONNEES_H

#include "Vecteur.h"

class Coordonnees
{
public:
    // Méthode statique pour définir l'espace
    static void initialiserEspace(float largeur, float hauteur);

    // Constructeurs
    Coordonnees(); // centre
    Coordonnees(float x, float y);

    // Getters
    float getX() const;
    float getY() const;

    // Opérateur += avec Vecteur
    void operator+=(Vecteur const& v);

private:
    float x;
    float y;

    // Limites partagées
    static float largeurEspace;
    static float hauteurEspace;

    // Fonction utilitaire pour garder dans les limites
    void normaliser();
};

#endif
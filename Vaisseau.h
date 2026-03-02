#pragma once
#include <SFML/Graphics.hpp>

class Vaisseau
{
public:
    // Constructeur
    Vaisseau(const sf::Color& couleur);

    // Destructeur par défaut (aucune gestion manuelle nécessaire)
    ~Vaisseau() = default;

    // Lecture des entrées clavier
    void actualiserEtat();

    // Mise à jour physique (mouvement, rotation, frottements)
    void mettreAJour(float temps);

    // Affichage
    void afficher(sf::RenderWindow& fenetre) const;

private:
    sf::Texture texture{};
    sf::Sprite sprite{};

    sf::Vector2f vitesse{ 0.f, 0.f };

    bool accelerationEnCours{ false };
    bool tourneAGauche{ false };
    bool tourneADroite{ false };

    static constexpr float ACCELERATION{ 4000.f };
    static constexpr float COEFF_FROTEMENTS{ 2.5f };
    static constexpr float VITESSE_ANGULAIRE{ 180.f };
};
#include "Vaisseau.h"
#include <iostream>
#include <cmath>

Vaisseau::Vaisseau(const sf::Color& couleur)
{
    if (!texture.loadFromFile("image/vaisseau.png"))
    {
        std::cout << "Erreur chargement image vaisseau\n";
    }

    sprite.setTexture(texture);
    sprite.setColor(couleur);

    // Centre du sprite
    sprite.setOrigin(
        sprite.getLocalBounds().width / 2.f,
        sprite.getLocalBounds().height / 2.f
    );

    sprite.setPosition(400.f, 300.f); // centre fenêtre 800x600
}

void Vaisseau::actualiserEtat()
{
    accelerationEnCours = sf::Keyboard::isKeyPressed(sf::Keyboard::Up);
    tourneAGauche = sf::Keyboard::isKeyPressed(sf::Keyboard::Left);
    tourneADroite = sf::Keyboard::isKeyPressed(sf::Keyboard::Right);
}

void Vaisseau::mettreAJour(float temps)
{
    // 🚀 ACCELERATION
    if (accelerationEnCours)
    {
        constexpr float PI = 3.14159265f;
        float angleRad = sprite.getRotation() * (PI / 180.f);

        sf::Vector2f acceleration(
            std::cos(angleRad) * ACCELERATION * temps,
            std::sin(angleRad) * ACCELERATION * temps
        );

        vitesse += acceleration;
    }

    // 🧊 FROTTEMENTS
    vitesse -= vitesse * COEFF_FROTEMENTS * temps;

    // 📦 DEPLACEMENT
    sf::Vector2f deplacement = vitesse * temps;
    sprite.move(deplacement);

    // 🔁 ROTATION
    if (tourneAGauche)
        sprite.rotate(-VITESSE_ANGULAIRE * temps);

    if (tourneADroite)
        sprite.rotate(VITESSE_ANGULAIRE * temps);

    // 🚧 BLOCAGE AUX BORDS (fenêtre 800x600)
    sf::Vector2f position = sprite.getPosition();

    float demiLargeur = sprite.getGlobalBounds().width / 2.f;
    float demiHauteur = sprite.getGlobalBounds().height / 2.f;

    float largeurFenetre = 800.f;
    float hauteurFenetre = 600.f;

    // Gauche
    if (position.x - demiLargeur < 0.f)
        position.x = demiLargeur;

    // Droite
    if (position.x + demiLargeur > largeurFenetre)
        position.x = largeurFenetre - demiLargeur;

    // Haut
    if (position.y - demiHauteur < 0.f)
        position.y = demiHauteur;

    // Bas
    if (position.y + demiHauteur > hauteurFenetre)
        position.y = hauteurFenetre - demiHauteur;

    sprite.setPosition(position);
}

void Vaisseau::afficher(sf::RenderWindow& fenetre) const
{
    fenetre.draw(sprite);
}
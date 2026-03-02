#include "Vaisseau.h"
#include <iostream>


Vaisseau::Vaisseau(sf::Color const& couleur) {
	if (!texture.loadFromFile("image/vaisseau.png")) {
		std::cout << "Erreur lors du chargement de l'image du vaisseau" << std::endl;
	};
	sprite.setTexture(texture);
	sprite.setColor(couleur);
}

Vaisseau::~Vaisseau() {
	std::cout << "Merci d'avoir joué à mon jeu, j'espère que tu t'es amusé !" << std::endl;
}

void Vaisseau::actualiserEtat() {
	accelerationEnCours = sf::Keyboard::isKeyPressed(sf::Keyboard::Up); // Vérifie si la touche "Up" est pressée pour activer l'accélération
	tourneAGauche = sf::Keyboard::isKeyPressed(sf::Keyboard::Left); // Vérifie si la touche "Left" est pressée pour tourner à gauche
	tourneADroite = sf::Keyboard::isKeyPressed(sf::Keyboard::Right); // Vérifie si la touche "Right" est pressée pour tourner à droite
}

void Vaisseau::mettreAJour(float temps) {
	if (accelerationEnCours) {
		vitesse += {ACCELERATION* temps , 0.f}; // Augmente la vitesse progressivement
	} //Ralentit progressivement lorsque la touche "Up" n'est pas pressée
	vitesse -= vitesse * COEFF_FROTEMENTS * temps; // Applique une friction pour ralentir le vaisseau progressivement
	auto deplacement = vitesse * temps; // Calcule le déplacement en fonction de la vitesse et du temps écoulé
	sprite.move(deplacement.x, deplacement.y); 
	if (tourneAGauche) {
		sprite.rotate(-VITESSE_ANGULAIRE * temps); // Tourne à gauche en fonction du temps écoulé
	}
	else {
		if (tourneADroite) {
			sprite.rotate(VITESSE_ANGULAIRE * temps); // Tourne à droite en fonction du temps écoulé
		}
	}
}


void Vaisseau::afficher(sf::RenderWindow& fenetre) {
	fenetre.draw(sprite);
//	sprite.setColor(sf::Color::Yellow); // Réinitialise la couleur du sprite à sa couleur d'origine après l'avoir affiché


}

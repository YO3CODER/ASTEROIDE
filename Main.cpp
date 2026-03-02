#include <iostream>
#include <SFML/Graphics.hpp>
#include "Vaisseau.h"

using namespace std;

int main() {

    sf::RenderWindow fenetre(sf::VideoMode(800, 600), "Asteroide");
    auto vaisseau = Vaisseau{ sf::Color{128 , 255 , 128} };

    // Utiliser une horloge SFML nommée différemment d'un espace de noms
    auto chrono = sf::Clock{}; 
	
    while (fenetre.isOpen()) {

        sf::Event evenement;

        while (fenetre.pollEvent(evenement)) {
            if (evenement.type == sf::Event::Closed) {
                fenetre.close();
            }

			
        }
        vaisseau.actualiserEtat();

        // Utiliser l'horloge SFML pour obtenir le delta time
        vaisseau.mettreAJour(chrono.restart().asSeconds()); 

        fenetre.clear(sf::Color::Black);
        vaisseau.afficher(fenetre); 
        fenetre.display();
    }

    return 0; 
}
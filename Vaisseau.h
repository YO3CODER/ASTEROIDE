#pragma once
#include <SFML/Graphics.hpp>
#include "Vecteur.h"

class Vaisseau
{
	public:
		Vaisseau(sf::Color const& couleur);  // const Specifie que la fonction ne modifie pas la couleur passée en paramètre, ce qui est une bonne pratique pour éviter les effets secondaires inattendus et améliorer la clarté du code. En utilisant "const", nous garantissons que la couleur ne sera pas modifiée à l'intérieur de la fonction, ce qui peut aider à prévenir les erreurs et à rendre le code plus sûr.
		~Vaisseau(); // Le constructeur par défaut est suffisant pour notre classe, 
		                       //car nous n'avons pas de ressources à gérer manuellement (comme la mémoire dynamique). En déclarant le destructeur comme "default", nous indiquons que nous voulons que le compilateur génère automatiquement un destructeur par défaut pour notre classe. Cela signifie que le compilateur s'occupera de libérer les ressources utilisées par les membres de la classe (comme les textures et les sprites) lorsque l'objet sera détruit, sans que nous ayons besoin d'écrire du code supplémentaire pour cela.
	
		void actualiserEtat(); // const pour indiquer que la fonction ne modifie pas l'événement passé en paramètre
		// L'intention ici est de permettre à la fonction de lire les données de l'événement sans les modifier, ce qui est une bonne pratique pour éviter les effets secondaires inattendus et améliorer la clarté du code. En utilisant "const", nous garantissons que l'événement ne sera pas modifié à l'intérieur de la fonction, ce qui peut aider à prévenir les erreurs et à rendre le code plus sûr.
		void afficher(sf::RenderWindow& fenetre);
		void mettreAJour(float temps );

	private : 
		sf::Texture texture{}; // La texture est l'image en elle-même . Accolade vide pour l'initialiser plus tard dans le constructeur
		sf::Sprite sprite{}; // Le sprite est l'objet qui va afficher la texture à l'écran à une position donnée 
		sf::Vector2f vitesse{ 0.f, 0.f }; // CORRECTION : Vitesse de déplacement du vaisseau en 2D , le probleme etait que j'avais mis un vecteur de type Vecteur au lieu de sf::Vector2f qui est le type de vecteur utilisé par SFML pour les positions et les vitesses. En utilisant sf::Vector2f, nous pouvons facilement manipuler la vitesse du vaisseau en 2D, ce qui est essentiel pour le mouvement du vaisseau dans le jeu.
		bool accelerationEnCours{ false }; // Indique si le vaisseau est en train d'accélérer
		bool tourneAGauche{ false }; // Indique si le vaisseau tourne à gauche
		bool tourneADroite{ false }; // Indique si le vaisseau tourne à droite
		static constexpr float ACCELERATION{ 4000.f }; // Accélération du vaisseau en pixels par seconde au carré
		static constexpr float COEFF_FROTEMENTS{ 2.5f }; // Coefficient de frottement pour ralentir le vaisseau progressivement
		static constexpr float VITESSE_ANGULAIRE{ 180.f }; // Vitesse de rotation du vaisseau en degrés par seconde
		// constexpr est utilisé pour indiquer que les valeurs de ces constantes sont connues à la compilation et ne changeront jamais pendant l'exécution du programme. Cela permet au compilateur d'optimiser le code en remplaçant les références à ces constantes par leurs valeurs réelles, ce qui peut améliorer les performances du programme. De plus, en utilisant "static", nous indiquons que ces constantes sont partagées entre toutes les instances de la classe Vaisseau, ce qui signifie qu'elles n'occupent pas de mémoire supplémentaire pour chaque objet créé à partir de cette classe.
		// static signifie que ces constantes sont partagées entre toutes les instances de la classe Vaisseau, ce qui signifie qu'elles n'occupent pas de mémoire supplémentaire pour chaque objet créé à partir de cette classe. En utilisant "static", nous indiquons que ces constantes sont associées à la classe elle-même plutôt qu'à des instances individuelles, ce qui peut aider à économiser de la mémoire et à améliorer les performances du programme.
};


#include "../include/Assassin.h"

using namespace std;

// Constructeur : appelle le constructeur de Hero
Assassin::Assassin(string nom, int pv, int attaque, int defense, int vitesse)
    : Hero(nom, pv, attaque, defense, vitesse) {
    // Rien de plus à faire
}

// Destructeur
Assassin::~Assassin() {
    // Rien à libérer
}

// Retourne la classe du héros (5 = Assassin)
int Assassin::getClasse() const {
    return 5;
}

// Calcul des dégâts de l'Assassin
int Assassin::calculerDegats(const Hero& cible) {
    // Dégâts de base
    int degats = (attaque * 10) / max(1, cible.getDefense());

    // Facteur aléatoire standard (0.8 à 1.2)
    double facteur = 0.8 + (rand() % 41) / 100.0;
    degats = (int)(degats * facteur);

    // Coup critique : 40% de chance (dégâts x2)
    int chanceCritique = rand() % 100;
    if (chanceCritique < 40) {
        degats *= 2;
        cout << nom << " surgit de l'ombre et inflige un COUP FATAL !" << endl;
    } else {
        cout << nom << " attaque furtivement !" << endl;
    }

    return max(1, degats);
}
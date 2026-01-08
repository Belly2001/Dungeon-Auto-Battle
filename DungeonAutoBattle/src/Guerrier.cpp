#include "../include/Guerrier.h"

using namespace std;

// Constructeur : appelle le constructeur de Hero
Guerrier::Guerrier(string nom, int pv, int attaque, int defense, int vitesse)
    : Hero(nom, pv, attaque, defense, vitesse) {
    // Rien de plus à faire
}

// Destructeur
Guerrier::~Guerrier() {
    // Rien à libérer
}

// Retourne la classe du héros (1 = Guerrier)
int Guerrier::getClasse() const {
    return 1;
}

// Calcul des dégâts du Guerrier
int Guerrier::calculerDegats(const Hero& cible) {
    // Dégâts de base (constants, pas de facteur aléatoire)
    int degats = (attaque * 10) / max(1, cible.getDefense());

    // Bonus +20% si PV < 30%
    if (pv < pvMax * 0.3) {
        degats = (int)(degats * 1.2);
        cout << nom << " est en rage ! (+20% degats)" << endl;
    }

    return max(1, degats);
}
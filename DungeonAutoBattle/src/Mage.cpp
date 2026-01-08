#include "../include/Mage.h"

using namespace std;

// Constructeur : appelle le constructeur de Hero
Mage::Mage(string nom, int pv, int attaque, int defense, int vitesse)
    : Hero(nom, pv, attaque, defense, vitesse) {
    // Rien de plus à faire
}

// Destructeur
Mage::~Mage() {
    // Rien à libérer
}

// Retourne la classe du héros (2 = Mage)
int Mage::getClasse() const {
    return 2;
}

// Calcul des dégâts du Mage
int Mage::calculerDegats(const Hero& cible) {
    // Le Mage ignore 30% de la défense ennemie
    int defenseEffective = (int)(cible.getDefense() * 0.7);

    // Dégâts de base
    int degats = (attaque * 10) / max(1, defenseEffective);

    // Facteur aléatoire plus variable (0.6 à 1.4)
    double facteur = 0.6 + (rand() % 81) / 100.0;
    degats = (int)(degats * facteur);

    cout << nom << " lance un sort magique !" << endl;

    return max(1, degats);
}
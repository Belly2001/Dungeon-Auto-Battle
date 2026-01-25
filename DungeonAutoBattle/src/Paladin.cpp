#include "../include/Paladin.h"

using namespace std;

// Constructeur : appelle le constructeur de Hero
Paladin::Paladin(string nom, int pv, int attaque, int defense, int vitesse)
    : Hero(nom, pv, attaque, defense, vitesse) {
    // Rien de plus à faire
}

// Destructeur
Paladin::~Paladin() {
    // Rien à libérer
}

// Retourne la classe du héros (4 = Paladin)
int Paladin::getClasse() const {
    return 4;
}

// Calcul des dégâts du Paladin (standard)
int Paladin::calculerDegats(const Hero& cible) {
    // Dégâts de base
    int degats = (attaque * 10) / max(1, cible.getDefense());

    // Facteur aléatoire standard (0.8 à 1.2)
    double facteur = 0.8 + (rand() % 41) / 100.0;
    degats = (int)(degats * facteur);

    cout << nom << " frappe avec sa masse !" << endl;

    return max(1, degats);
}

// Effet de début de tour : se soigne de 10% PV max
void Paladin::effetDebutTour() {
    int soin = pvMax / 10;  // 10% des PV max
    pv += soin;
    
    // Ne pas dépasser les PV max
    if (pv > pvMax) {
        pv = pvMax;
    }
    
    cout << nom << " utilise Lumiere Divine et recupere " << soin << " PV !" << endl;
}
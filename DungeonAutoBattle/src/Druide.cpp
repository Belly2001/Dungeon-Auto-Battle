#include "../include/Druide.h"

using namespace std;

// Constructeur : appelle le constructeur de Hero
Druide::Druide(string nom, int pv, int attaque, int defense, int vitesse)
    : Hero(nom, pv, attaque, defense, vitesse) {
    // Rien de plus à faire
}

// Destructeur
Druide::~Druide() {
    // Rien à libérer
}

// Retourne la classe du héros (6 = Druide)
int Druide::getClasse() const {
    return 6;
}

// Calcul des dégâts du Druide (avec vol de vie)
int Druide::calculerDegats(const Hero& cible) {
    // Dégâts de base
    int degats = (attaque * 10) / max(1, cible.getDefense());

    // Facteur aléatoire standard (0.8 à 1.2)
    double facteur = 0.8 + (rand() % 41) / 100.0;
    degats = (int)(degats * facteur);
    degats = max(1, degats);

    // Vol de vie : récupère 30% des dégâts infligés
    int vol = degats * 0.3;
    pv += vol;

    // Ne pas dépasser les PV max
    if (pv > pvMax) {
        pv = pvMax;
    }

    cout << nom << " invoque les forces de la nature !" << endl;
    cout << nom << " vole " << vol << " PV !" << endl;

    return degats;
}
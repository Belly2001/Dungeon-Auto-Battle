#include "../include/Archer.h"

using namespace std;

// Constructeur : appelle le constructeur de Hero
Archer::Archer(string nom, int pv, int attaque, int defense, int vitesse)
    : Hero(nom, pv, attaque, defense, vitesse) {
    // Rien de plus à faire
}

// Destructeur
Archer::~Archer() {
    // Rien à libérer
}

// Retourne la classe du héros (3 = Archer)
int Archer::getClasse() const {
    return 3;
}

// Calcul des dégâts de l'Archer
int Archer::calculerDegats(const Hero& cible) {
    // Dégâts de base
    int degats = (attaque * 10) / max(1, cible.getDefense());

    // Facteur aléatoire standard (0.8 à 1.2)
    double facteur = 0.8 + (rand() % 41) / 100.0;
    degats = (int)(degats * facteur);

    // Coup critique : 20% de chance (dégâts x2)
    int chanceCritique = rand() % 100;
    if (chanceCritique < 20) {
        degats *= 2;
        cout << nom << " inflige un COUP CRITIQUE !" << endl;
    } else {
        cout << nom << " tire une fleche !" << endl;
    }

    return max(1, degats);
}

// Perdre des PV avec chance d'esquive
void Archer::perdrePV(int montant) {
    // Chance d'esquive basée sur la vitesse (max 25%)
    int chanceEsquive = min(25, vitesse / 4);
    int jet = rand() % 100;

    if (jet < chanceEsquive) {
        cout << nom << " esquive l'attaque !" << endl;
        // Pas de dégâts
    } else {
        pv -= montant;
        if (pv < 0) {
            pv = 0;
        }
    }
}
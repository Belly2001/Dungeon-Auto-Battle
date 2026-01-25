#include "../include/Utils.h"

using namespace std;

// Initialiser le générateur aléatoire 
void initialiserRandom() {
    srand(time(0));
}

// Générer un nombre aléatoire entre min et max inclus
int randRange(int min, int max) {
    return min + rand() % (max - min + 1);
}

// Générer un nom aléatoire
string genererNomAleatoire() {
    string prenoms[] = {
        "Arthur", "Merlin", "Legolas", "Conan", "Gandalf",
        "Robin", "Thorin", "Aragorn", "Gimli", "Elrond",
        "Sauron", "Boromir", "Faramir", "Eowyn", "Galadriel"
    };
    
    string titres[] = {
        "le Brave", "le Sage", "le Rapide", "le Fort", "le Terrible",
        "le Noir", "le Blanc", "le Rouge", "le Grand", "le Petit"
    };

    int nbPrenoms = 15;
    int nbTitres = 10;

    return prenoms[rand() % nbPrenoms] + " " + titres[rand() % nbTitres];
}

// Générer un héros aléatoire
Hero* genererHeroAleatoire() {
    // Choisir une classe aléatoire (1 à 6)   // MODIFIÉ
    int classe = randRange(1, 6);              // MODIFIÉ

    // Générer un nom
    string nom = genererNomAleatoire();

    // Stats de base entre 50 et 100
    int pv = randRange(50, 100);
    int attaque = randRange(50, 100);
    int defense = randRange(50, 100);
    int vitesse = randRange(50, 100);

    // Bonus selon la stat principale de la classe
    switch (classe) {
        case 1: // Guerrier : stat principale = défense
            defense += randRange(10, 30);
            pv += randRange(10, 20);
            nom = "[Guerrier] " + nom;
            return new Guerrier(nom, pv, attaque, defense, vitesse);

        case 2: // Mage : stat principale = attaque
            attaque += randRange(10, 30);
            nom = "[Mage] " + nom;
            return new Mage(nom, pv, attaque, defense, vitesse);

        case 3: // Archer : stat principale = vitesse
            vitesse += randRange(10, 30);
            nom = "[Archer] " + nom;
            return new Archer(nom, pv, attaque, defense, vitesse);

        // NOUVEAU : Paladin
        case 4:
            pv += randRange(20, 40);
            defense += randRange(10, 20);
            nom = "[Paladin] " + nom;
            return new Paladin(nom, pv, attaque, defense, vitesse);

        // NOUVEAU : Assassin
        case 5:
            attaque += randRange(20, 40);
            vitesse += randRange(10, 20);
            pv -= randRange(10, 20);
            defense -= randRange(5, 15);
            nom = "[Assassin] " + nom;
            return new Assassin(nom, pv, attaque, defense, vitesse);

        // NOUVEAU : Druide
        case 6:
            pv += randRange(10, 20);
            attaque += randRange(10, 20);
            nom = "[Druide] " + nom;
            return new Druide(nom, pv, attaque, defense, vitesse);

        default:
            return new Guerrier(nom, pv, attaque, defense, vitesse);
    }
}
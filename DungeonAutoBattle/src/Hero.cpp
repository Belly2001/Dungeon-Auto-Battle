#include "../include/Hero.h"

// Constructeur
Hero::Hero(string nom, int pv, int attaque, int defense, int vitesse) {
    this->nom = nom;
    this->pv = pv;
    this->pvMax = pv;
    this->attaque = attaque;
    this->defense = defense;
    this->vitesse = vitesse;
}

// Destructeur
Hero::~Hero() {
    // Rien à libérer pour l'instant
}

// Getters
string Hero::getNom() const {
    return nom;
}

int Hero::getPV() const {
    return pv;
}

int Hero::getPVMax() const {
    return pvMax;
}

int Hero::getAttaque() const {
    return attaque;
}

int Hero::getDefense() const {
    return defense;
}

int Hero::getVitesse() const {
    return vitesse;
}

// Afficher les stats du héros
void Hero::afficherStats() const {
    cout << "=== " << nom << " ===" << endl;
    cout << "PV      : " << pv << "/" << pvMax << endl;
    cout << "Attaque : " << attaque << endl;
    cout << "Defense : " << defense << endl;
    cout << "Vitesse : " << vitesse << endl;
}

// Restaurer les PV au maximum (après un combat gagné)
void Hero::restaurerPV() {
    pv = pvMax;
}

// Vérifier si le héros est encore en vie
bool Hero::estVivant() const {
    return pv > 0;
}

// Calculer les dégâts infligés (version de base)
int Hero::calculerDegats(const Hero& cible) {
    // Formule de base : attaque / defense * facteur aléatoire
    int degats = (attaque * 10) / max(1, cible.getDefense());
    
    // Facteur aléatoire entre 0.8 et 1.2
    double facteur = 0.8 + (rand() % 41) / 100.0;
    degats = (int)(degats * facteur);
    
    return max(1, degats);  // Minimum 1 dégât
}

// Perdre des PV
void Hero::perdrePV(int montant) {
    pv -= montant;
    if (pv < 0) {
        pv = 0;
    }
}

// Effet de début de tour (par défaut : rien)
void Hero::effetDebutTour() {
    // Peut être redéfini par les classes filles
}

// Effet de fin de tour (par défaut : rien)
void Hero::effetFinTour() {
    // Peut être redéfini par les classes filles
}
#include "../include/Joueur.h"

using namespace std;

// Constructeur
Joueur::Joueur(string nom) {
    this->nom = nom;
    this->nbHeros = 0;
    this->tailleEquipe = 0;

    // Initialiser les tableaux à nullptr
    for (int i = 0; i < 6; i++) {
        heros[i] = nullptr;
    }
    for (int i = 0; i < 3; i++) {
        equipe[i] = nullptr;
    }
}

// Destructeur : libérer la mémoire des héros
Joueur::~Joueur() {
    for (int i = 0; i < nbHeros; i++) {
        delete heros[i];
    }
}

// Getters
string Joueur::getNom() const {
    return nom;
}

int Joueur::getNbHeros() const {
    return nbHeros;
}

int Joueur::getTailleEquipe() const {
    return tailleEquipe;
}

Hero* Joueur::getHero(int index) const {
    if (index >= 0 && index < nbHeros) {
        return heros[index];
    }
    return nullptr;
}

Hero* Joueur::getHeroEquipe(int index) const {
    if (index >= 0 && index < tailleEquipe) {
        return equipe[index];
    }
    return nullptr;
}

// Ajouter un héros à la liste (max 6)
bool Joueur::ajouterHero(Hero* h) {
    if (nbHeros >= 6) {
        cout << "Impossible d'ajouter plus de 6 heros !" << endl;
        return false;
    }
    heros[nbHeros] = h;
    nbHeros++;
    cout << h->getNom() << " rejoint l'equipe de " << nom << " !" << endl;
    return true;
}

// Afficher tous les héros du joueur
void Joueur::afficherHeros() const {
    cout << "\n=== Heros de " << nom << " ===" << endl;
    if (nbHeros == 0) {
        cout << "Aucun heros." << endl;
        return;
    }
    for (int i = 0; i < nbHeros; i++) {
        cout << "\n[" << i + 1 << "] ";
        heros[i]->afficherStats();
    }
}

// Afficher l'équipe sélectionnée
void Joueur::afficherEquipe() const {
    cout << "\n=== Equipe de " << nom << " ===" << endl;
    if (tailleEquipe == 0) {
        cout << "Aucun heros selectionne." << endl;
        return;
    }
    for (int i = 0; i < tailleEquipe; i++) {
        cout << "\n[" << i + 1 << "] ";
        equipe[i]->afficherStats();
    }
}

// Sélectionner manuellement 3 héros pour le combat
void Joueur::selectionnerEquipe() {
    if (nbHeros == 0) {
        cout << "Aucun heros disponible !" << endl;
        return;
    }

    // Réinitialiser l'équipe
    reinitialiserEquipe();

    cout << "\n" << nom << ", selectionnez 3 heros pour le combat :" << endl;
    afficherHeros();

    int choix;
    while (tailleEquipe < 3 && tailleEquipe < nbHeros) {
        cout << "\nChoisissez le heros " << (tailleEquipe + 1) << " (1-" << nbHeros << ") : ";
        cin >> choix;

        if (choix < 1 || choix > nbHeros) {
            cout << "Choix invalide !" << endl;
            continue;
        }

        // Vérifier si le héros est déjà sélectionné
        bool dejaChoisi = false;
        for (int i = 0; i < tailleEquipe; i++) {
            if (equipe[i] == heros[choix - 1]) {
                dejaChoisi = true;
                break;
            }
        }

        if (dejaChoisi) {
            cout << "Ce heros est deja dans l'equipe !" << endl;
            continue;
        }

        equipe[tailleEquipe] = heros[choix - 1];
        tailleEquipe++;
        cout << heros[choix - 1]->getNom() << " ajoute a l'equipe !" << endl;
    }

    cout << "\nEquipe complete !" << endl;
    afficherEquipe();
}

// Sélectionner automatiquement les 3 premiers héros
void Joueur::selectionnerEquipeAuto() {
    reinitialiserEquipe();

    int max = (nbHeros < 3) ? nbHeros : 3;
    for (int i = 0; i < max; i++) {
        equipe[i] = heros[i];
        tailleEquipe++;
    }

    cout << nom << " a selectionne son equipe automatiquement." << endl;
}

// Réinitialiser l'équipe et restaurer les PV
void Joueur::reinitialiserEquipe() {
    for (int i = 0; i < tailleEquipe; i++) {
        equipe[i]->restaurerPV();
        equipe[i] = nullptr;
    }
    tailleEquipe = 0;
}

// Vérifier si l'équipe est prête (au moins 1 héros)
bool Joueur::equipePrete() const {
    return tailleEquipe > 0;
}

// Vérifier si au moins un héros de l'équipe est vivant
bool Joueur::equipeVivante() const {
    for (int i = 0; i < tailleEquipe; i++) {
        if (equipe[i]->estVivant()) {
            return true;
        }
    }
    return false;
}

// Retourner le prochain héros vivant de l'équipe
Hero* Joueur::prochainHeroVivant() {
    for (int i = 0; i < tailleEquipe; i++) {
        if (equipe[i]->estVivant()) {
            return equipe[i];
        }
    }
    return nullptr;
}
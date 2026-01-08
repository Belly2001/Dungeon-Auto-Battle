#ifndef JOUEUR_H
#define JOUEUR_H

#include "Hero.h"
#include <string>

class Joueur {
private:
    std::string nom;
    Hero* heros[6];          // Liste de héros (6 max)
    int nbHeros;             // Nombre de héros actuels
    Hero* equipe[3];         // Équipe sélectionnée pour le combat (3 max)
    int tailleEquipe;        // Nombre de héros dans l'équipe

public:
    // Constructeur
    Joueur(std::string nom);

    // Destructeur
    ~Joueur();

    // Getters
    std::string getNom() const;
    int getNbHeros() const;
    int getTailleEquipe() const;
    Hero* getHero(int index) const;
    Hero* getHeroEquipe(int index) const;

    // Méthodes
    bool ajouterHero(Hero* h);
    void afficherHeros() const;
    void afficherEquipe() const;
    void selectionnerEquipe();
    void selectionnerEquipeAuto();
    void reinitialiserEquipe();
    bool equipePrete() const;
    bool equipeVivante() const;
    Hero* prochainHeroVivant();
};

#endif
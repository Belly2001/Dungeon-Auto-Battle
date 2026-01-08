#ifndef HERO_H
#define HERO_H

#include <string>
#include <iostream>

using namespace std;

class Hero {
protected:
    string nom;
    int pv;
    int pvMax;      // Pour restaurer les PV après un combat
    int attaque;
    int defense;
    int vitesse;

public:
    // Constructeur
    Hero(string nom, int pv, int attaque, int defense, int vitesse);

    // Destructeur virtuel (bonne pratique avec l'héritage)
    virtual ~Hero();

    // Getters
    string getNom() const;
    int getPV() const;
    int getPVMax() const;
    int getAttaque() const;
    int getDefense() const;
    int getVitesse() const;

    // Méthodes
    void afficherStats() const;
    void restaurerPV();
    bool estVivant() const;

    // Méthodes virtuelles
    virtual int getClasse() const = 0;  // Virtuelle pure → classe abstraite
    virtual int calculerDegats(const Hero& cible);
    virtual void perdrePV(int montant);
    virtual void effetDebutTour();
    virtual void effetFinTour();
};

#endif
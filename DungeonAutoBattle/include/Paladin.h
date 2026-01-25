#ifndef PALADIN_H
#define PALADIN_H

#include "Hero.h"

class Paladin : public Hero {
public:
    // Constructeur
    Paladin(std::string nom, int pv, int attaque, int defense, int vitesse);

    // Destructeur
    ~Paladin();

    // Méthodes redéfinies
    int getClasse() const override;
    int calculerDegats(const Hero& cible) override;
    void effetDebutTour() override;
};

#endif
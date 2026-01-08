#ifndef MAGE_H
#define MAGE_H

#include "Hero.h"

class Mage : public Hero {
public:
    // Constructeur
    Mage(std::string nom, int pv, int attaque, int defense, int vitesse);

    // Destructeur
    ~Mage();

    // Méthodes redéfinies
    int getClasse() const override;
    int calculerDegats(const Hero& cible) override;
};

#endif
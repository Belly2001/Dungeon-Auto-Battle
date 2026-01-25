#ifndef ASSASSIN_H
#define ASSASSIN_H

#include "Hero.h"

class Assassin : public Hero {
public:
    // Constructeur
    Assassin(std::string nom, int pv, int attaque, int defense, int vitesse);

    // Destructeur
    ~Assassin();

    // Méthodes redéfinies
    int getClasse() const override;
    int calculerDegats(const Hero& cible) override;
};

#endif
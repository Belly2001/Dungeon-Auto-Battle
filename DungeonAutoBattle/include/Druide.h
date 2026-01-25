#ifndef DRUIDE_H
#define DRUIDE_H

#include "Hero.h"

class Druide : public Hero {
public:
    // Constructeur
    Druide(std::string nom, int pv, int attaque, int defense, int vitesse);

    // Destructeur
    ~Druide();

    // Méthodes redéfinies
    int getClasse() const override;
    int calculerDegats(const Hero& cible) override;
};

#endif
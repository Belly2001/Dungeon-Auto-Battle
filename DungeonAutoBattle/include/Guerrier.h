#ifndef GUERRIER_H
#define GUERRIER_H

#include "Hero.h"

class Guerrier : public Hero {
public:
    // Constructeur
    Guerrier(std::string nom, int pv, int attaque, int defense, int vitesse);

    // Destructeur
    ~Guerrier();

    // Méthodes redéfinies
    int getClasse() const override;
    int calculerDegats(const Hero& cible) override;
};

#endif
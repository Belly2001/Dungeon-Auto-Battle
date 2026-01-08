#ifndef ARCHER_H
#define ARCHER_H

#include "Hero.h"

class Archer : public Hero {
public:
    // Constructeur
    Archer(std::string nom, int pv, int attaque, int defense, int vitesse);

    // Destructeur
    ~Archer();

    // Méthodes redéfinies
    int getClasse() const override;
    int calculerDegats(const Hero& cible) override;
    void perdrePV(int montant) override;
};

#endif
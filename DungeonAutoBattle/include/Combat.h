#ifndef COMBAT_H
#define COMBAT_H

#include "Hero.h"
#include "Joueur.h"

// Combat entre deux héros
// Retourne 1 si h1 gagne, 2 si h2 gagne
int combat(Hero* h1, Hero* h2);

// Combat entre deux équipes de joueurs
// Retourne 1 si j1 gagne, 2 si j2 gagne
int combatEquipes(Joueur& j1, Joueur& j2);

#endif
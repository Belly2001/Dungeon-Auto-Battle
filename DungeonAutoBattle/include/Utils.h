#ifndef UTILS_H
#define UTILS_H

#include "Hero.h"
#include "Guerrier.h"
#include "Mage.h"
#include "Archer.h"
#include "Paladin.h"      // NOUVEAU
#include "Assassin.h"     // NOUVEAU
#include "Druide.h"       // NOUVEAU
#include <cstdlib>
#include <ctime>

// Initialiser le générateur aléatoire
void initialiserRandom();

// Générer un nombre aléatoire entre min et max
int randRange(int min, int max);

// Générer un héros aléatoire
Hero* genererHeroAleatoire();

// Générer un nom aléatoire
std::string genererNomAleatoire();

#endif
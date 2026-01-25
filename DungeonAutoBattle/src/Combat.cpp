#include "../include/Combat.h"
#include <cstdlib>

using namespace std;

// Combat entre deux héros
int combat(Hero* h1, Hero* h2) {
    cout << "\n========================================" << endl;
    cout << "COMBAT : " << h1->getNom() << " VS " << h2->getNom() << endl;
    cout << "========================================\n" << endl;

    // Afficher les stats des deux héros
    h1->afficherStats();
    cout << endl;
    h2->afficherStats();
    cout << "\n--- Le combat commence ! ---\n" << endl;

    // Déterminer qui commence (basé sur la vitesse)
    Hero* attaquant;
    Hero* defenseur;

    int vitesseTotal = h1->getVitesse() + h2->getVitesse();
    int jet = rand() % vitesseTotal;

    if (jet < h1->getVitesse()) {
        attaquant = h1;
        defenseur = h2;
    } else {
        attaquant = h2;
        defenseur = h1;
    }

    cout << attaquant->getNom() << " commence le combat !" << endl << endl;

    // Boucle de combat
    int tour = 1;
    while (h1->estVivant() && h2->estVivant()) {
        cout << "--- Tour " << tour << " ---" << endl;

        // Effet de début de tour
        attaquant->effetDebutTour();

        // L'attaquant attaque le défenseur
        int degats = attaquant->calculerDegats(*defenseur);
        cout << attaquant->getNom() << " inflige " << degats << " degats !" << endl;
        defenseur->perdrePV(degats);
        cout << defenseur->getNom() << " : " << defenseur->getPV() << "/" << defenseur->getPVMax() << " PV" << endl;

        // Effet de fin de tour
        attaquant->effetFinTour();

        // Vérifier si le défenseur est mort
        if (!defenseur->estVivant()) {
            cout << "\n" << defenseur->getNom() << " est vaincu !" << endl;
            break;
        }

        // Échanger les rôles
        Hero* temp = attaquant;
        attaquant = defenseur;
        defenseur = temp;

        tour++;
        cout << endl;
    }

    // Déterminer le vainqueur
    cout << "\n========================================" << endl;
    if (h1->estVivant()) {
        cout << "VAINQUEUR : " << h1->getNom() << " !" << endl;
        cout << "========================================\n" << endl;
        return 1;
    } else {
        cout << "VAINQUEUR : " << h2->getNom() << " !" << endl;
        cout << "========================================\n" << endl;
        return 2;
    }
}

// Combat entre deux équipes
int combatEquipes(Joueur& j1, Joueur& j2) {
    cout << "\n################################################" << endl;
    cout << "      AFFRONTEMENT : " << j1.getNom() << " VS " << j2.getNom() << endl;
    cout << "################################################\n" << endl;

    // Vérifier que les équipes sont prêtes
    if (!j1.equipePrete() || !j2.equipePrete()) {
        cout << "Les equipes ne sont pas pretes !" << endl;
        return 0;
    }

    // Afficher les équipes
    j1.afficherEquipe();
    j2.afficherEquipe();

    cout << "\n--- Debut de l'affrontement ! ---\n" << endl;

    int mancheNum = 1;

    // Tant que les deux équipes ont des héros vivants
    while (j1.equipeVivante() && j2.equipeVivante()) {
        cout << "\n**************** MANCHE " << mancheNum << " ****************\n" << endl;

        // Récupérer le prochain héros vivant de chaque équipe
        Hero* h1 = j1.prochainHeroVivant();
        Hero* h2 = j2.prochainHeroVivant();

        if (h1 == nullptr || h2 == nullptr) {
            break;
        }

        // Combat entre les deux héros
        int resultat = combat(h1, h2);

        // Le gagnant regagne ses PV
        if (resultat == 1) {
            h1->restaurerPV();
            cout << h1->getNom() << " recupere tous ses PV !" << endl;
        } else {
            h2->restaurerPV();
            cout << h2->getNom() << " recupere tous ses PV !" << endl;
        }

        mancheNum++;
    }

    // Déterminer le vainqueur de l'affrontement
    cout << "\n################################################" << endl;
    if (j1.equipeVivante()) {
        cout << "   VICTOIRE DE " << j1.getNom() << " !" << endl;
        cout << "################################################\n" << endl;
        return 1;
    } else {
        cout << "   VICTOIRE DE " << j2.getNom() << " !" << endl;
        cout << "################################################\n" << endl;
        return 2;
    }
}


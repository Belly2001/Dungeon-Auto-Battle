#include "../include/Hero.h"
#include "../include/Guerrier.h"
#include "../include/Mage.h"
#include "../include/Archer.h"
#include "../include/Joueur.h"
#include "../include/Combat.h"
#include "../include/Utils.h"

using namespace std;

// Afficher le menu principal
void afficherMenu() {
    cout << "\n==============================" << endl;
    cout << "   DUNGEON AUTO-BATTLE" << endl;
    cout << "==============================" << endl;
    cout << "1. Generer des heros aleatoires" << endl;
    cout << "2. Afficher les heros" << endl;
    cout << "3. Selectionner les equipes" << endl;
    cout << "4. Lancer l'affrontement" << endl;
    cout << "5. Combat rapide (auto)" << endl;
    cout << "0. Quitter" << endl;
    cout << "==============================" << endl;
    cout << "Choix : ";
}

int main() {
    // Initialiser le générateur aléatoire
    initialiserRandom();

    // Créer deux joueurs
    string nom1, nom2;
    cout << "=== CREATION DES JOUEURS ===" << endl;
    cout << "Nom du Joueur 1 : ";
    cin >> nom1;
    cout << "Nom du Joueur 2 : ";
    cin >> nom2;

    Joueur joueur1(nom1);
    Joueur joueur2(nom2);

    int choix;
    bool continuer = true;

    while (continuer) {
        afficherMenu();
        cin >> choix;

        switch (choix) {
            case 1: {
                // Générer des héros aléatoires
                cout << "\nCombien de heros pour " << joueur1.getNom() << " ? (max 6) : ";
                int nb1;
                cin >> nb1;
                for (int i = 0; i < nb1 && joueur1.getNbHeros() < 6; i++) {
                    joueur1.ajouterHero(genererHeroAleatoire());
                }

                cout << "Combien de heros pour " << joueur2.getNom() << " ? (max 6) : ";
                int nb2;
                cin >> nb2;
                for (int i = 0; i < nb2 && joueur2.getNbHeros() < 6; i++) {
                    joueur2.ajouterHero(genererHeroAleatoire());
                }
                break;
            }

            case 2: {
                // Afficher les héros
                joueur1.afficherHeros();
                joueur2.afficherHeros();
                break;
            }

            case 3: {
                // Sélectionner les équipes manuellement
                joueur1.selectionnerEquipe();
                joueur2.selectionnerEquipe();
                break;
            }

            case 4: {
                // Lancer l'affrontement
                if (!joueur1.equipePrete() || !joueur2.equipePrete()) {
                    cout << "\nVeuillez d'abord selectionner les equipes !" << endl;
                    break;
                }
                combatEquipes(joueur1, joueur2);
                break;
            }

            case 5: {
                // Combat rapide (génération et sélection auto)
                cout << "\n=== COMBAT RAPIDE ===" << endl;

                // Réinitialiser les équipes
                joueur1.reinitialiserEquipe();
                joueur2.reinitialiserEquipe();

                // Générer 3 héros pour chaque joueur si nécessaire
                while (joueur1.getNbHeros() < 3) {
                    joueur1.ajouterHero(genererHeroAleatoire());
                }
                while (joueur2.getNbHeros() < 3) {
                    joueur2.ajouterHero(genererHeroAleatoire());
                }

                // Sélection automatique
                joueur1.selectionnerEquipeAuto();
                joueur2.selectionnerEquipeAuto();

                // Lancer le combat
                combatEquipes(joueur1, joueur2);
                break;
            }

            case 0: {
                continuer = false;
                cout << "\nMerci d'avoir joue ! A bientot !" << endl;
                break;
            }

            default: {
                cout << "\nChoix invalide !" << endl;
                break;
            }
        }
    }

    return 0;
}
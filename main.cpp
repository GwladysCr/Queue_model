#include <iostream>
#include <cstdlib>
#include <ctime>
#include "functions.h"  
#include "performances.h" 

using namespace std;


int main()
{
	bool quitter = false;
	int com;

    std::vector<std::vector<Client>> donnees;
    bool simulationEffectuee = false;

	while(!quitter)
		{
		printf("\nMenu :\n");
		printf("1-Lancer la simulation\n");
		printf("2-Afficher la file d'attente\n");
		printf("3-Afficher les indicateurs de performance\n");
        printf("4-Modifier les paramètres\n");
		printf("5-Quitter le menu\n");
		printf(" Commande :");
		scanf("%d", &com);
		switch(com)
			{
			case 1: 
				
                int nbJours;
				srand(time(0));
				printf("nombre de jours simulés :");
				scanf("%d", &nbJours);  
				donnees = Simulationjours(nbJours);
                RegistreFileAttente("file_attente.txt", donnees);
                simulationEffectuee = true;
				printf("simulation réussie\n");
				break;

			case 2:
				AfficherFile("file_attente.txt");
				break;

			case 3:
                if (simulationEffectuee) 
                {
                    AfficherIndicateurs(donnees);
                } 
                else 
                {
                    cout << "\nAucune simulation effectuee. Lancez d'abord une simulation." << endl;
                }
                break;
            
            case 4:
                cout << "\nTaux d'arrivee moyen (clients/minute): ";
                cin >> lambda;
                cout<< "Durée minimale de service: ";
                cin >> minsrv ;
                cout<< "Durée maximale de service: ";
                cin >> maxsrv;
                cout << "Heures d'ouverture par jour: ";
                cin >> heuresOuvertureParJour;
                minutesParJour = heuresOuvertureParJour * 60;
                cout << "Parametres mis a jour!" << endl;
                break;
			case 5:
				quitter = true;
				cout << "Exit simulateur\n";
				break;
			default :
                cout << "\n Choix invalide.";
				break;
			}
		}
	
	return 0;
}


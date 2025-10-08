#include "functions.h"
#include <cmath>
#include <fstream>
#include <iomanip>

float lambda = 0.5;
float minsrv = 2.0;
float maxsrv = 10.0;
int heuresOuvertureParJour = 8;
int minutesParJour = heuresOuvertureParJour * 60;

//random arrivals
float frequenceArrivee(float lambda)
{		
	float x = rand();
	return -logf((float)1-(float)x/(float)RAND_MAX)/(float)lambda;
}

//random service time
float tempsService(int minsrv, int maxsrv)
{
	float t=rand();
	return ((float)t / (float)RAND_MAX*(float)(maxsrv-minsrv) + minsrv);
}

//new client in queue
Client nouveauClient(int id, double heureArrivee) 
{
    Client c;
    c.id = id;
    c.heureArrivee = heureArrivee;
    c.tempsService = tempsService(minsrv, maxsrv);
    c.debutService = 0;
    c.finService = 0;
    c.servi = false;
    return c;
}

//writing queue in file
void RegistreFileAttente(const std::string& nomFichier, const std::vector<std::vector<Client>>& tousLesJours) 
{
    ofstream fichier(nomFichier);
    
    if (!fichier) {
        cerr << "Erreur: Impossible d'ouvrir le fichier " << endl;
        return;
    }
    
    for (size_t jour = 0; jour < tousLesJours.size(); jour++) {
        fichier << "=== JOUR " << (jour + 1) << " ===" << endl;
        fichier << "ID\tArrivee\tDebut\tFin\tDuree\tServi" << endl;
        
        for (const auto& client : tousLesJours[jour]) {
            fichier << client.id << "\t"
                   << fixed << setprecision(2) << client.heureArrivee << "\t"
                   << client.debutService << "\t"
                   << client.finService << "\t"
                   << client.tempsService << "\t"
                   << (client.servi ? "Oui" : "Non") << endl;
        }
        
        fichier << "0\t0\t0\t0\t0\t0" << endl; // Ligne de séparation
    }
    
    fichier.close();
    cout << "Donnees enregistrees dans " << nomFichier << endl;
}


//display list of clients
void AfficherFile(const std::string& nomFichier) 
{
    ifstream fichier(nomFichier);
    
    if (!fichier) {
        cerr << "Erreur: Fichier non trouve." << endl;
        return;
    }
    
    cout << "\n=== CONTENU DU FICHIER ===" << endl;
    std::string ligne;
    while (getline(fichier, ligne)) {
        cout << ligne << endl;
    }
    
    fichier.close();
}

//Simulation days
std::vector<std::vector<Client>> Simulationjours(int nbJours) 
{
    std::vector<std::vector<Client>> tousLesJours;
    
    for (int jour = 0; jour < nbJours; jour++) 
    {
        std::vector<Client> fileJour;
        double tempsActuel = 0;
        int clientId = 1;
        
        //Arrivals
        while (tempsActuel < minutesParJour) {
            double intervalleArrivee = frequenceArrivee(lambda);
            tempsActuel += intervalleArrivee;
            
            if (tempsActuel < minutesParJour) {
                Client c = nouveauClient(clientId++, tempsActuel);
                fileJour.push_back(c);
            }
        }
        
        //Services
        for (size_t i = 0; i < fileJour.size(); i++) {
            if (i == 0) {
                fileJour[i].debutService = fileJour[i].heureArrivee;
            } else {
                fileJour[i].debutService = max(fileJour[i].heureArrivee, 
                                               fileJour[i-1].finService);
            }
            
            fileJour[i].finService = fileJour[i].debutService + fileJour[i].tempsService;
            
            //Served before closing?
            if (fileJour[i].finService <= minutesParJour) {
                fileJour[i].servi = true;
            } else {
                fileJour[i].servi = false;
            }
        }
        
        tousLesJours.push_back(fileJour);
    }
    
    return tousLesJours;
}





#include <string>
#include <vector>
#include <iostream>
#include <ostream>
#include <cstdio>

#include "client.h"

using namespace std;


extern float lambda;
extern float minsrv;
extern float maxsrv;
extern int heuresOuvertureParJour;
extern int minutesParJour;


float frequenceArrivee(float lambda);
float tempsService(int minsrv, int maxsrv);
Client nouveauClient(int id, double heureArrivee) ;
void RegistreFileAttente(const std::string& nomFichier, const std::vector<std::vector<Client>>& tousLesJours) ;
void AfficherFile(const std::string& nomFichier) ;
std::vector<std::vector<Client>> Simulationjours(int nbJours) ;

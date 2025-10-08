#include <string>
#include <vector>
#include <iostream>
#include <ostream>

struct Client; 
using namespace std; 

double TailleMoyenne(const std::vector<std::vector<Client>>& tousLesJours);
int MaximumFile(const std::vector<std::vector<Client>>& tousLesJours);
double DebitClient(const std::vector<std::vector<Client>>& tousLesJours) ;
int NonServis(const std::vector<std::vector<Client>>& tousLesJours) ;
double TempsReponseMoyen(const std::vector<std::vector<Client>>& tousLesJours) ;
double TempsAttenteMoyen(const std::vector<std::vector<Client>>& tousLesJours) ;
void AfficherIndicateurs(const std::vector<std::vector<Client> >& tousLesJours) ;

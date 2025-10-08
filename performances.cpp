#include "client.h"
#include "performances.h"
#include <iostream>
#include <iomanip>

//size avg
double TailleMoyenne(const std::vector<std::vector<Client>>& tousLesJours) 
{
    int totalClients = 0;
    for (const auto& jour : tousLesJours) 
    {
        totalClients += jour.size();
    }
    return (double)totalClients / tousLesJours.size();
}

//max size
int MaximumFile(const std::vector<std::vector<Client>>& tousLesJours) {
    int max = 0;
    for (const auto& jour : tousLesJours) {
        if ((int)jour.size() > max) {
            max = jour.size();
        }
    }
    return max;
}

//Nb clients
double DebitClient(const std::vector<std::vector<Client>>& tousLesJours) 
{
    int totalServis = 0;
    for (const auto& jour : tousLesJours) 
    {
        for (const auto& client : jour) 
        {
            if (client.servi) {
                totalServis++;
            }
        }
    }
    return (double)totalServis / tousLesJours.size();
}

//Non served clients
int NonServis(const std::vector<std::vector<Client>>& tousLesJours) 
{
    int totalNonServis = 0;
    for (const auto& jour : tousLesJours) 
    {
        for (const auto& client : jour) 
        {
            if (!client.servi) {
                totalNonServis++;
            }
        }
    }
    return totalNonServis;
}

// Service time avg
double TempsReponseMoyen(const std::vector<std::vector<Client>>& tousLesJours) 
{
    double totalTempsReponse = 0;
    int nbClients = 0;
    
    for (const auto& jour : tousLesJours) 
    {
        for (const auto& client : jour) 
        {
            if (client.servi) 
            {
                totalTempsReponse += (client.finService - client.heureArrivee);
                nbClients++;
            }
        }
    }
    
    return nbClients > 0 ? totalTempsReponse / nbClients : 0;
}

//avg waiting time
double TempsAttenteMoyen(const std::vector<std::vector<Client>>& tousLesJours) 
{
    double totalTempsAttente = 0;
    int nbClients = 0;
    
    for (const auto& jour : tousLesJours) 
    {
        for (const auto& client : jour) 
        {
            if (client.servi) 
            {
                totalTempsAttente += (client.debutService - client.heureArrivee);
                nbClients++;
            }
        }
    }
    
    return nbClients > 0 ? totalTempsAttente / nbClients : 0;
}


void AfficherIndicateurs(const std::vector<std::vector<Client> >& tousLesJours) 
{
    cout << "Taille moyenne de la file    : " << fixed << setprecision(0) << TailleMoyenne(tousLesJours) << " clients\n";
    cout << "Taille maximum de la file    : " << fixed << setprecision(0) << MaximumFile(tousLesJours) << " clients\n";
    cout << "Debit moyen                  : " << fixed << setprecision(0) << DebitClient(tousLesJours) << " clients/jour\n";
    cout << "Clients non servis (total)   : " << NonServis(tousLesJours) << " clients\n";
    cout << "Temps de reponse moyen       : " << fixed << setprecision(2) << TempsReponseMoyen(tousLesJours) << " minutes\n";
    cout << "Temps d'attente moyen        : " << fixed << setprecision(2) << TempsAttenteMoyen(tousLesJours) << " minutes\n";
}
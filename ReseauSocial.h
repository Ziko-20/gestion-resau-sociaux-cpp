#ifndef RESAUSOCIAL_H
#define RESAUSOCIAL_H


#include <iostream>
#include <string>
#include <vector>
#include "Utilisateur.h"
#include "UtilisateurPremium.h"

class ReseauSocial  {

    private :

    vector <Utilisateur> utilisateursStandards;
    vector <UtilisateurPremium> utilisateursPremium ;

    public : 
    void ajouterUtilisateurStandard(const std::string& nom);
    void ajouterUtilisateurPremium(const std::string& nom, int maxAmis);
    void afficherUtilisateurs() const;
    void ajouterUtilisateurStandard(const Utilisateur& u);
    void ajouterUtilisateurPremium(const UtilisateurPremium& u);

};












#endif


#include <iostream>
#include <string>
#include <vector>
#include "ReseauSocial.h"
using namespace std;



    void ReseauSocial::ajouterUtilisateurStandard(const string& nom){
        Utilisateur u (nom) ;
        utilisateursStandards.push_back(u);

    }
    void ReseauSocial::ajouterUtilisateurPremium(const string& nom , int maxAmis){
        UtilisateurPremium u(nom,maxAmis);
        utilisateursPremium.push_back(u);


    }

    void ReseauSocial::afficherUtilisateurs() const {
        cout<<" -------------------- les utilisateurs standars sont : --------------------------"<<endl;

        for(int i=0;i<(int)utilisateursStandards.size();i++){
            cout<<utilisateursStandards[i]<<endl;

        }
        cout<<" -------------------- les utilisateurs Premium sont : --------------------------"<<endl;


        for(int i=0;i<(int)utilisateursPremium.size();i++){
            cout<<utilisateursPremium[i]<<endl;

        }

    }
    
    void ReseauSocial::ajouterUtilisateurStandard(const Utilisateur& u) {
    utilisateursStandards.push_back(u);

        }

    void ReseauSocial::ajouterUtilisateurPremium(const UtilisateurPremium& u) {
    utilisateursPremium.push_back(u);
}


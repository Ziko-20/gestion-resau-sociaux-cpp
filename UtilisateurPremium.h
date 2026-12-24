#ifndef UTILISATEURPREMIEUM_H
#define UTILISATEURPREMIEUM_H

#include <iostream>
#include <string>
#include "Utilisateur.h"


using namespace std ;

class UtilisateurPremium :public Utilisateur {

    private :

    int maxAmis;

    public:
    UtilisateurPremium(const string& nom, int maxAmis);
    bool peutAjouterAmi() const;
    void ajouterAmiPremium(const string& ami);
    Utilisateur& operator+=(const string& ami);
    friend ostream& operator<<(ostream& os, const UtilisateurPremium& u);


};



#endif
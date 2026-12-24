
#include <iostream>
#include <string>
#include "UtilisateurPremium.h"


UtilisateurPremium::UtilisateurPremium(const string& nom, int maxAmis):Utilisateur(nom){

    
    this->maxAmis=maxAmis;
}

    bool UtilisateurPremium::peutAjouterAmi() const{

       return  getNbrAmis() < this->maxAmis ;

    }

    void UtilisateurPremium::ajouterAmiPremium(const string& ami){
        if(peutAjouterAmi()){
             
            Utilisateur::operator+=(ami);

        }
        else{
            cout<<"on ne peut pas ajouter l'ami car la limite d'ajout est atteint !!!"<<endl;
        }
    }
   std::ostream& operator<<(ostream& os, const UtilisateurPremium& u){
     os << (const Utilisateur&)u;
    os<<"le nombre maximum des amis est : "<<u.maxAmis<<endl;
    return os ;
    
   }

   Utilisateur& UtilisateurPremium::operator+=(const string& ami) {
    ajouterAmiPremium(ami);
    return *this;
}
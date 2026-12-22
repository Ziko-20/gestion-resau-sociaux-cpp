#include <iostream>
#include <string>
#include <vector>
#include "Utilisateur.h"    

using namespace std ;

    Utilisateur::Utilisateur(const string& nom){
      this->nom=nom;
    }

    Utilisateur& Utilisateur::operator+=(const string& ami) {
      for(int i=0;i<amis.size();i++){
        if(amis[i]==ami){
          return *this;
        }

      }
      amis.push_back(ami);
      return *this;


    }
    void Utilisateur::ajouterPublication(const Publication& publication){
       publications.push_back(publication);
    }

      const string& Utilisateur::getNom() const{
        return this->nom;
    }


    
/* friend ostream& operator<<(ostream &os,const Utilisateur &u);
 */ 
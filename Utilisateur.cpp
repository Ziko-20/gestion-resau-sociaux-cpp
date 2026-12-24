#include <iostream>
#include <string>
#include <vector>
#include "Utilisateur.h"    

using namespace std ;

    Utilisateur::Utilisateur(const string& nom){
      this->nom=nom;
    }

    Utilisateur& Utilisateur::operator+=(const string& ami) {
      for(int i=0;i<(int)amis.size();i++){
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



   ostream& operator<<(ostream &os,const Utilisateur &u){
        
  os<<"le nom est : "<<u.nom<<endl;

        os<<"les amis sont :"<<endl;
        for(int i=0 ;i<(int)u.amis.size();i++){
          os<<"-->"<< u.amis[i]<<endl;
        } 
        
        os<< " les publications : "<<endl;

        for(int x=0 ;x<(int)u.publications.size();x++){
          os<<"-->"<< u.publications[x]<<endl;
         } 

        
          return os ; 
 }
 

     int Utilisateur::getNbrAmis()const{

      return amis.size();

    }
#ifndef UTILISATEUR_H
#define UTILISATEUR_H


#include <iostream>
#include <string>
#include <vector>
#include "Publication.h"    
using namespace std ;

class Utilisateur{
    private:
    string nom ;
    vector <string> amis ;
    vector <Publication> publications ;

    public:
    Utilisateur(const string& nom);
    virtual Utilisateur& operator+=(const string& ami);
    
   
    void ajouterPublication(const Publication& publication);

    friend ostream& operator<<(ostream &os,const Utilisateur &u);

 
    const string& getNom() const;

     int getNbrAmis()const;

};

#endif 
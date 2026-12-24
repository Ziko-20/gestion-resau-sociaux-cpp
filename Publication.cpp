
#include <iostream>
#include <string>
#include "Publication.h"
using namespace std;



    Publication::Publication(const string& contenu, const string& date){
        this->contenu=contenu;
        this->date=date;

    }
    ostream& operator<<(ostream& os, const Publication& publication){
        
        os<<publication.date<< " : " <<publication.contenu;
        

        return os;
    }
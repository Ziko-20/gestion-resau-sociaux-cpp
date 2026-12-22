#ifndef PUBLICATION_H
#define PUBLICATION_H 
#include <iostream>
#include <string>
using namespace std;


class Publication {
    private:
    string contenu ;
    string date;
    public:
    Publication(const string& contenu, const string& date);
    friend ostream& operator<<(ostream& os, const Publication& publication);
    

};



#endif



#pragma once
#include <string>



 class Chambre {
private:
    int numero_ ;
    string type_ ;  
    double prix_ ;

public:
    Chambre(int numero, const string& type, double prix) ;

    int getNumero() ;

    string getType() ;

    double getPrix() const ;
    void setPrix(double prix) ;
 }
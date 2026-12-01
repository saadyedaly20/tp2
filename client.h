#ifndef CLIENT_H
#define CLIENT_H
#include <string>

using namespace std ;


class client {
private :     
    string id_ ;
    string nom_ ;
    string prenom_ ;
public :
     client( string id , string nom , string prenom )
     string getid() const ;
     string getnom() const ;
     string getprenom() const ;
}
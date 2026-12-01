#include "client.h"
#include <string>


client::client( string id , string nom , string prenom){
    id_ = id ;
    nom_ nom ;
    prenom_ prenom ;
}

string client::getnom() const{
    return nom_ ;
}
 string client::getprenom() const {
    return prenom_ ;
 }

 string client::getid() const {
    return id_ ;

 }
 
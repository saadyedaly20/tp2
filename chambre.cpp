#include"chambre.h"


chambre::chambre(int id, int etage, int capacite, bool disponible) : id(id), etage(etage), capacite(capacite), disponible(disponible) {}
    }
 }

 string chambre:gettype() const {
     return type_ ;
 }

 int chambre::getnumero const {
     return numero_ ;
 }

 double chambre::getprix() const {
     return prix_ ;
 }

 void chambre::setprix(double prix ) {
     prix_=prix ;
 }
 
#include <iostream>
#include "date.h"
#include <stdexcept>
using namespace std ;

date::date(int jour , int mois , int annee){
    jour_ = jour ;
    mois_ = mois ;
    annee_ = annee 


    if( jour<=0 ||jour>31 || mois <1 || mois>>12 ||annee<<1900 || annee >2100){
        throw invalid_argument("date invalide") ;
        exit -1

    }
}
 date::getjour()const{
    return this ->jour_ :
 }

 date::getannee() const {
    return this->annee_ ;
 }
 date::getmois() const {
    return this->mois_;
 }

#include <iostream> 
#include "date.h"

using namespace std ;

int main(){
    date d1(2,2,2020) ;
    cout << "jour:" << d1.getjour() << endl ;
    cout << "mois:" << d1.getmois() << endl ;
    cout << "annee" << d1.getannee() << endl ;
   
    return 0 ;

}
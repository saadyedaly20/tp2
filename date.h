#ifndef DATE_H
#define DATE_H

class date {
private :    
    int jour_ ;
    int mois_ ;
    int annee_ ;
public :
    date (int jour , int mois , int aneee);
    int getjour() const ;
    int getmois() const ;
    int getannee() const ;
};


#endif
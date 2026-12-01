#pragma once 
#include "date.h"
#include "hotel.h"
#include "chambre.h"
#include "client.h"



class Reservation {
private:
    date datedb ;
    int nbnuits ;
    hotel id ;
    chambre idchambre ;
    client idclient ;
    double montantotal ;
public:
    Reservation(date datedb, int nbnuits, hotel id, chambre idchambre, client idclient, double montantotal) 
        : datedb(datedb), nbnuits(nbnuits), id(id), idchambre(idchambre), idclient(idclient), montantotal(montantotal) {}

    date getDatedb() const { return datedb; }
    int getNbnuits() const { return nbnuits; }
    hotel getId() const { return id; }
    chambre getIdchambre() const { return idchambre; }
    client getIdclient() const { return idclient; }
    double getMontantotal() const { return montantotal; }

    void setDatedb(date d) { datedb = d; }
    void setNbnuits(int n) { nbnuits = n; }
    void setId(hotel h) { id = h; }
    void setIdchambre(chambre c) { idchambre = c; }
    void setIdclient(client c) { idclient = c; }
    void setMontantotal(double m) { montantotal = m; }

};
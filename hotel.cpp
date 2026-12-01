#include "hotel.h"
#include <iostream>
#include <string>
#include <vector>
#include <chambre.h>    
using namespace std;


hotel::hotel(int id ; string nom ; string ville ) hotel_id(id), hotel_nom(nom), hotel_ville(ville) {

}

int hotel::getHotelId() const {
    return hotel_id;
}

string hotel::getHotelNom() const {
    return hotel_nom;
}

string hotel::getHotelVille() const {
    return hotel_ville;
}

void hotel::addChambre(const chambre& c) {
    chambres.push_back(c);
}

vector  <chambre> hotel::getChambres() const {
    return chambres;
}


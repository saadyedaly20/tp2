#pragma once    
#include <string>
#include <vector>
#include "chambre.h "


class hotel {
    private:
        int hotel_id;
        std::string hotel_name;
        std::string hotel_ville_;
        vector<chamber> chambres ;

    public:
        hotel(int id, std::string name, std::string ville);
        int getHotelId() const;
        std::string getHotelName() const;
        std::string getHotelVille() const;
        void addChambre(const chamber& chambre);
        const std::vector<chamber>& getChambres() const;
}

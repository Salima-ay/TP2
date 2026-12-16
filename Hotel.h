#ifndef HOTEL_H
#define HOTEL_H
#include <string>
#include <vector>
#include "ROOM.h"

class Hotel {

    public:

    Hotel(const std::string& id_unique, const std::string& name_hotel, const std::string& city);

    const std::string& id_unique() const;
    const std::string& name_hotel() const;
    const std::string& city() const;

    std::vector<Room> rooms() const;  // getter pour le vecteur de chambres
    std::vector<Room> add_room(const std::string& room_number); //methode pour ajouter des chambress
    std::vector<Room> remove_room(const std::string& room_number);// methode pour supprimer une chambre


    private:
    std::string id_unique_;
    std::string name_hotel_;
    std::string city_;
    
std::vector<Room> rooms_; // creer un vecteur pour contenir les chambres 

};

#endif




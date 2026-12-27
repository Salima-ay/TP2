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

    void displayRooms() const; // getter pour afficher le vecteur de chambres
    void addRoom(const Room& room); //methode pour ajouter des chambress
    bool removeRoom(int room_number);// methode pour supprimer une chambre
    bool isAvailable(int room_number) const; // pour afficher les chambres disponibles 


    private:
    std::string id_unique_;
    std::string name_hotel_;
    std::string city_;
    
    std::vector<Room> rooms_; // creer un vecteur pour contenir les chambres 

};

#endif




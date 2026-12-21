#include <string>
#include "Hotel.h"
#include "Room.h"
#include <vector>
#include <iostream>

Hotel::Hotel(const std::string& id_unique, const std::string& name_hotel, const std::string& city)
: id_unique_(id_unique), name_hotel_(name_hotel), city_(city) {}

const std::string& Hotel::id_unique() const {
    return id_unique_;
}

const std::string& Hotel::name_hotel() const {
    return name_hotel_;
}

const std::string& Hotel::city() const {
    return city_;
}
void Hotel::displayRooms() const {
    for (const Room& room : rooms_) { // pour chaque room  de type const Room& dans le vecteur room_ on va fficher 
        std::cout << "Chambre " << room.room_number() << " - " << room.room_type() << " - " << room.room_price() << std::endl;
    }
}

void Hotel::addRoom(const Room& room) { // on ajoute des chmabres au tableau 
    rooms_.push_back(room);
} 

bool Hotel::removeRoom(int room_number) {
    for (int i = 0; i < rooms_.size(); i++) {
        if (rooms_[i].room_number() == room_number) {
            rooms_.erase(rooms_.begin() + i);
            return true;
        }
    }
    return false;
}

void Hotel::availableRooms() const {
    for (const Room& room : rooms_) { // pour chaque room  de type const Room& dans le vecteur room_ on va fficher les chambres disponibles 
        std::cout << "Chambre disponible " << room.room_number() << " - " << room.room_type() << " - " << room.room_price() << std::endl;
    }
}

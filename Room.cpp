#include "Room.h"
#include <string>


Room::Room(int room_number, const std::string& room_type, double room_price, bool available)
: room_number_(room_number), room_type_(room_type), room_price_(room_price), available_(true) {}

int Room::room_number() const {
    return room_number_;
}

const std::string& Room::room_type() const {
    return room_type_;
} 

double Room::room_price() const {
    return room_price_; 
}

void Room::setPrice(double new_price) {
    if(new_price > 0 && new_price != room_price_) {
        room_price_= new_price;
    }
}

bool Room::isAvailable() const {
    return available_;
}
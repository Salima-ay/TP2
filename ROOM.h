#ifndef ROOM_H
#define ROOM_H
#include <string>


class Room {

public:
    Room(int room_number, const std::string& room_type, double room_price, bool isAvailable = true);

    int room_number() const;
    const std::string& room_type() const;
    double room_price() const;
    bool isAvailable() const; 

    void setPrice(double new_price); //setter pour changer le prix
   

private:
    int room_number_;
    std::string room_type_;
    double room_price_;
    bool available_;
};


#endif
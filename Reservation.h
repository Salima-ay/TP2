#ifndef RESERVATION_H
#define RESERVATION_H
#include <string>
#include "Date2.h"
#include "Room.h"
#include "Hotel.h"
#include "Client.h"


class Reservation {
    public: 
    Reservation(const Date& date, const Hotel& hotel, const Room& room, const Client& client , int number_nights);

    const Date& date() const;
    const Hotel& hotel() const;
    const Room& room() const;
    const Client& client() const;
    int number_nights() const;


void setNumberNights(int new_number_nights); //setters

double reservation_price() const; //methode qui permet de calculer le montant total de la reservation

private:
Date date_;
Hotel hotel_;
Room room_;
Client client_;
int number_nights_; 

 }; 
 
#endif
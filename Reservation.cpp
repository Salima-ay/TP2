#include "Reservation.h"
#include <string>
#include <stdexcept>

Reservation::Reservation(const Date& date, const Hotel& hotel, const Room& room, const Client& client , int number_nights)
: date_(date), hotel_(hotel), room_(room), client_(client), number_nights_(number_nights) {
   
    if (number_nights_ <= 0) {
        throw std::invalid_argument (" il faut un nombre de reservation positif");
    }

    if (!room_.isAvailable()) {
        throw std::invalid_argument (" la chambre n est pa disponible");
    }
}

const Date& Reservation::date() const {
    return date_;
}

const Hotel& Reservation::hotel() const {
    return hotel_;
}

const Room& Reservation::room() const {
    return room_;
}

const Client& Reservation::client() const {
    return client_;
}

int Reservation::number_nights() const {
    return number_nights_;
}

void Reservation::setNumberNights(int new_number_nights) {
    if (new_number_nights > 0)
    {
        number_nights_ = new_number_nights;
    }
}

double Reservation::reservation_price() const {
    return number_nights_ * room_.room_price();
}
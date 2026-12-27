#include <iostream>
#include <stdexcept>
#include <string>
#include "DATE2.h"
#include "CLIENT.h"
#include "hotel.h"
#include "Reservation.h"

int main () {
    Date dateReservation(2026,12,25);
    Client client1("SA123", "Salima", "Ahmadou");
    Hotel Plaza("H001", "Hotel Plaza", "Niamey");
    Room Royal(202,"Suite", 459.05);
    Reservation number01(dateReservation, Plaza, Royal, client1, 14);

    std::cout << "Date de reservation est : " << dateReservation.to_string() << std::endl;
    std::cout << "le client s'appelle: " << client1.get_full_name() << " et son identifiant unique est : " << client1.user_id() << std::endl;
    std::cout << " L'hotel s'appelle: " << Plaza.name_hotel() << " et il est situe dan la ville de : " << Plaza.city() << std::endl;
    std::cout << " on a la chambre : " << Royal.room_number() << " qui est disponible au prix de : " << Royal.room_price() << std::endl;
    std::cout << " Tableau de la liste des chambres " << std::endl;
    Plaza.addRoom(Royal); //on ajoute la chambre au tableau
    Plaza.displayRooms(); // on appelle diretcement l affichage ici sans cout car c est un void 

    std::cout << "La reservation est : " << number01.reservation_price() << " $" << std::endl;
   
    return 0;
}
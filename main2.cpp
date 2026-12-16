#include <iostream>
#include <stdexcept>
#include <string>
#include "DATE2.h"
#include "CLIENT.h"
#include "hotel.h"

int main () {
    Date dateReservation(2026,12,25);
    Client client1("SA123", "Salima", "Ahmadou");
    Hotel Plaza("H001", "Hotel Plaza", "Niger");

    std::cout << "Date de reservation est : " << dateReservation.to_string() << std::endl;
    std::cout << "le client s'appelle: " << client1.get_full_name() << " et son identifiant unique est : " << client1.user_id() << std::endl;
   
    return 0;
}
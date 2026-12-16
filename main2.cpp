#include <iostream>
#include <stdexcept>
#include <string>
#include "DATE2.h"

int main () {
    Date dateReservation(2026,12,25);

    std::cout << "Date de reservation est : " << dateReservation.to_string() << std::endl;
    return 0;
}
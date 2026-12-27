#include "DATE2.h"
#include <string>
#include <stdexcept>


Date::Date(int year, int month, int day) 
: year_(year), month_(month), day_(day)
 {
    if ( year < 0 || month < 1 || month > 12 || day < 1 || day > 31) {
        throw std::invalid_argument("Invalid date");
    }
 }

    int Date::year() const {
        return year_;
    }

    int Date::month() const {
        return month_;
    }

    int Date::day() const {
        return day_;
    }

    std::string Date::to_string() const {
        return std::to_string(year_)+ "-" + std::to_string(month_)+ "-" + std::to_string(day_);
    }
    


#include "CLIENT.h"
#include <string>


Client::Client(const std::string& user_id, const std::string& firstname,const std::string& lastname)
: user_id_(user_id), firstname_(firstname), lastname_(lastname) {}

//creations des getters 
 const std::string& Client::user_id() const {
    return user_id_;
 }
 const std::string& Client::firstname() const {
    return firstname_;
 }
const std::string& Client::lastname() const {
    return lastname_;
}

std::string Client::get_full_name() const {
    return firstname_ + "-" + lastname_;
}
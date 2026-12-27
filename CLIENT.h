#ifndef CLIENT_H
#define CLIENT_H
#include <string>
#include <vector>


class Client { 

        public:

Client(const std::string& user_id, const std::string& firstname, const std::string& lastname);

// creation des gettters
const std::string& user_id() const;
const std::string& firstname() const;
const std::string& lastname() const;
std::string get_full_name() const;

//creation des setters 

// a revoir si besoin void set_full_name(std::string& firstname, std::string& lastname);

private:
std::string user_id_;
std::string firstname_;
std::string lastname_;

}; 
#endif

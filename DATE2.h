#ifndef DATE2_H
#define DATE2_H
#include <string>


class Date {
    public:

    Date(int year, int month , int day);

// création des getters 
int year() const;
int month() const; // pour accéder à l'année, au mois et au jour de la date.
int day() const; // creation du jour
 
    std::string to_string() const; // pour afficher la date sous forme de chaîne de caractères au format "YYYY-MM-DD".

    private:
    int year_;
    int month_;
    int day_;
 };

 #endif

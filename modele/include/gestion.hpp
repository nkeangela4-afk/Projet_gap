#ifndef GESTION_HPP
#define GESTION_HPP

#include "chambre.hpp"
#include <vector>

class Gestion {
private:
   std::vector<chambre*> reservations;
public:
     int reservationsEnCours;
     
     Gestion();
     bool reserver(chambre*chambre);
     bool liberer(chambre*chambre);
};

#endif
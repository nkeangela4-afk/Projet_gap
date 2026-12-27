#ifndef GESTION_HPP
#define GESTION_HPP

#include "chambre.hpp"
#include <vector>
#include <string>

class Gestion {
private:
   std::vector<chambre*> reservations;
public:
     int reservationsEnCours;
     
     Gestion();
     bool reserver(chambre*chambre);
     bool liberer(chambre*chambre);
     bool sauvegarder(const std::string& chemin) const;
     std::vector<int> charger(const std::string& chemin) const;
};

#endif
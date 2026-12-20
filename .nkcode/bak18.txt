#ifndef CHAMBRE_SIMPLE_HPP
#define CHAMBRE_SIMPLE_HPP

#include "chambre.hpp"

class ChambreSimple : public chambre {
public:
    ChambreSimple(int numero,const std::string& locataire,double loyer);
};

#endif
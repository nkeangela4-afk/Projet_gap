#ifndef CHAMBRESIMPLE_HPP
#define CHAMBRESIMPLE_HPP

#include "chambre.hpp"

class ChambreSimple : public chambre {
public:
         ChambreSimple(int numero): chambre(numero, "" , 0.0) {}
};

#endif
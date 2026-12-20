#ifndef CHAMBRESIMPLE_HPP
#define CHAMBRESIMPLE_HPP

#include "chambre.hpp"

class ChambreSimple : public Chambre {
public:
         ChambreSimple(int numero): Chambre(numero, "" , 0.0) {}
};

#endif
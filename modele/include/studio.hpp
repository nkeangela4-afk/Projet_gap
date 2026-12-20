#ifndef STUDIO_HPP
#define STUDIO_HPP

#include "chambre.hpp"

class studio : public chambre {
public:
    studio(int numero, const std::string& locataire,double loyer);  
};

#endif
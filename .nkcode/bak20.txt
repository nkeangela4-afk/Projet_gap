#include <string>
#include "../include/studio.hpp"

studio::studio(int numero,const std::string& locataire,double loyer)
    : chambre(numero,locataire,loyer) {
}
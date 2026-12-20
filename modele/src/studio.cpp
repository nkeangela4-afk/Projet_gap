#include <string>
#include "../include/studio.hpp"

Studio::Studio(int numero,const std::string& locataire,double loyer)
    : chambre(numero,locataire,loyer) {
}
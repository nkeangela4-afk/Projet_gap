#include <string>
#include "../include/chambre_simple.hpp"

ChambreSimple::ChambreSimple(int numero,const std::string& locataire,double loyer)
    : chambre(numero,locataire,loyer) {
}
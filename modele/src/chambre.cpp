 #include <string>
 #include "../include/chambre.hpp"

 chambre::Chambre(int numero, const std::string& locataire, double loyer) {
     this->numero = numero;
     this->locataire = locataire;
     this->loyer = loyer;
     consommationEau = 0;
     consommationElectricite = 0;
 }

 int chambre::getNumero() const {
     return numero;
 }

 std::string chambre::getLocataire() const {
     return locataire;
 }

 double chambre::getLoyer() const {
     return loyer;
 }

 double chambre::getConsommationEau() const {
     return consommationEau;
 }

 double chambre::getConsommationElectricite() const {
     return consommationElectricite;
 }

 void chambre::enregistrerConsommations(double eau, double electricite) {
     consommationEau = eau;
     consommationElectricite = electricite;
 }

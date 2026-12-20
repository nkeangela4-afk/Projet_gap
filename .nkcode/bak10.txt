 
 #ifndef CHAMBRE_HPP
 #define CHAMBRE_HPP

 #include <string>

 class chambre{
 private:
     int numero;
     std::string locataire;
     double loyer;
     double consommationEau;
     double consommationElectricite;
 public:
     chambre(int numero, const std::string& locataire, double loyer);

     int getNumero() const;
     std::string getLocataire() const;
     double getLoyer() const;
     double getConsommationEau() const;
     double getConsommationElectricite() const;

void enregistrerConsommations(double eau,double electricite);

 };

 #endif

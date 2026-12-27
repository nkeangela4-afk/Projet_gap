 
 #include <iostream>
 #include <string>
 #include <vector>
  #include <fstream>
 using namespace std;

 class Chambre {
 public:
     string numero;
     bool occupe;
     double consommationEau;
     double consommationElectricite;

     Chambre(string n) {
         numero = n;
         occupe = false;
         consommationEau = 0;
         consommationElectricite = 0;
     }

     virtual ~Chambre() {}

     void enregistrerConsommation(double eau, double electricite) {
         consommationEau += eau;
         consommationElectricite += electricite;
     }
 };

 class ChambreSimple : public Chambre {
 public:
     ChambreSimple(string n) : Chambre(n) {}
 };

 class Studio : public Chambre {
 public:
     Studio(string n) : Chambre(n) {}
 };

 class Gestion {
 public:
     vector<Chambre*> reservations;

     bool reserver(Chambre* chambre) {
         if (chambre == nullptr || chambre->occupe) {
             return false;
         }

         chambre->occupe = true;
         reservations.push_back(chambre);
         return true;
     }

     bool liberer(Chambre* chambre) {
         if (chambre == nullptr || !chambre->occupe) {
             return false;
         }

         chambre->occupe = false;

         for (auto it = reservations.begin(); it != reservations.end(); ++it) {
             if (*it == chambre) {
                 reservations.erase(it);
                 return true;
             }
         }

         return false;
     }

     int reservationsEnCours() {
         return reservations.size();
     }

bool sauvegarder(string nomFichier) {
    ofstream f(nomFichier);
    if (!f) return false;
    for (auto c : reservations) f << c->numero << "\n";
    return true;
}
vector<string> charger(string nomFichier) {
    vector<string> nums;
    ifstream f(nomFichier);
    string n;
    while (f >> n) nums.push_back(n);
    return nums;
}
};
 int main() {
     Gestion g;
     ChambreSimple a12("A12");
     Studio b05("B05");

     g.reserver(&a12);
     g.reserver(&b05);
bool deuxieme = g.reserver(&a12);
cout <<"2eme reservation de a12 :"
  << deuxieme << endl;
     cout << "Reservations en cours : "
          << g.reservationsEnCours() << endl;

     a12.enregistrerConsommation(10, 5);

     cout << "Consommation d'eau : "
          << a12.consommationEau << endl;

     cout << "Consommation d'electricite : "
          << a12.consommationElectricite << endl;

     g.liberer(&a12);

     cout << "Reservations restantes : "
          << g.reservationsEnCours() << endl;
bool okSauvegarde = g.sauvegarder("reservations.txt");
cout << "Sauvegarde : " << okSauvegarde << endl;

vector<string> relus = g.charger("reservations.txt");
cout << "Reservations relues : " << relus.size() << endl;
for (string numero : relus) {
    cout << "Chambre relue : " << numero << endl;
}
     return 0;
 }

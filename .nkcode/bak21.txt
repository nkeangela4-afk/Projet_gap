#include "../include/gestion.hpp"
#include <fstream>
Gestion::Gestion() {
    reservationsEnCours = 0;
}

bool Gestion::reserver(chambre* c) {
    if (c == nullptr) {
        return false;
    }

    for (auto it =reservations.begin();
          it !=reservations.end ();++it) {
        if (*it == c) {
            return false;
        }
    }

    reservations.push_back(c);
    reservationsEnCours++;
    return true;
}

bool Gestion::liberer(chambre* c) {
    for (auto it = reservations.begin(); it != reservations.end(); ++it) {
        if (*it == c) {
            reservations.erase(it);
            reservationsEnCours--;
            return true;
        }
    }
      return false;
}
bool Gestion::sauvegarder(const std::string& chemin) const {
    std::ofstream fichier(chemin);
    if (!fichier) {
        return false;
    }
    for (chambre* c : reservations) {
        fichier << c->getNumero() << ";"
                << c->getLocataire() << ";"
                << c->getLoyer() << "\n";
    }
    return true;
}

std::vector<int> Gestion::charger(const std::string& chemin) const {
    std::vector<int> numeros;
    std::ifstream fichier(chemin);
    std::string ligne;
    while (std::getline(fichier, ligne)) {
        if (!ligne.empty()) {
            numeros.push_back(std::stoi(ligne));
        }
    }
    return numeros;
}
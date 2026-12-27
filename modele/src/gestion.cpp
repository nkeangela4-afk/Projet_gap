#include "../include/gestion.hpp"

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
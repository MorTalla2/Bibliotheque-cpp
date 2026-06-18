#include "magazine.h"
#include <iostream>

using namespace std;

Magazine::Magazine(int id, string titre, int annee, int numero, string periodicite)
    : Document(id, titre, annee), numero(numero), periodicite(periodicite) {}

int Magazine::getNumero() {
    return numero;
}

string Magazine::getPeriodicite() {
    return periodicite;
}

void Magazine::afficher() const {
    cout << "[Magazine]" << endl;
    cout << "  ID          : " << id << endl;
    cout << "  Titre       : " << titre << endl;
    cout << "  Numero      : " << numero << endl;
    cout << "  Periodicite : " << periodicite << endl;
    cout << "  Annee       : " << annee << endl;
    cout << "  Statut      : " << (disponible ? "Disponible" : "Emprunte") << endl;
}

string Magazine::getType() const {
    return "Magazine";
}

Magazine::~Magazine() {}

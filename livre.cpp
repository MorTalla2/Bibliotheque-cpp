#include "livre.h"
#include <iostream>

using namespace std;

Livre::Livre(int id, string titre, int annee, string auteur, string isbn, int nbPages)
    : Document(id, titre, annee), auteur(auteur), isbn(isbn), nbPages(nbPages) {}

string Livre::getAuteur() {
    return auteur;
}

string Livre::getIsbn() {
    return isbn;
}

int Livre::getNbPages() {
    return nbPages;
}

void Livre::afficher() const {
    cout << "[Livre]" << endl;
    cout << "  ID        : " << id << endl;
    cout << "  Titre     : " << titre << endl;
    cout << "  Auteur    : " << auteur << endl;
    cout << "  ISBN      : " << isbn << endl;
    cout << "  Pages     : " << nbPages << endl;
    cout << "  Annee     : " << annee << endl;
    cout << "  Statut    : " << (disponible ? "Disponible" : "Emprunte") << endl;
}

string Livre::getType() const {
    return "Livre";
}

Livre::~Livre() {}

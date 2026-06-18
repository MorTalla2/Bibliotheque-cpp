#include "document.h"
#include <iostream>

using namespace std;

Document::Document(int id, string titre, int annee) : id(id), titre(titre), annee(annee) {
    this->disponible = true;
}

Document::~Document() {}

int Document::getId() {
    return id;
}

string Document::getTitre() {
    return titre;
}

int Document::getAnnee() {
    return annee;
}

bool Document::isDisponible() {
    return disponible;
}

void Document::setDisponible(bool dispo) {
    this->disponible = dispo;
}

string Document::getType() const {
    return "Document";
}

ostream& operator<<(ostream& os, const Document& doc) {
    doc.afficher();
    return os;
}

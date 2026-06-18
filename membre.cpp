#include "membre.h"
#include <algorithm>
#include <iostream>

using namespace std;

Membre::Membre(int idMembre, string nom, string prenom)
    : idMembre(idMembre), nom(nom), prenom(prenom) {
}

int Membre::getIdMembre() {
    return idMembre;
}

string Membre::getNom() {
    return nom;
}

string Membre::getPrenom() {
    return prenom;
}

vector<int> Membre::getDocumentsEmpruntes() {
    return documentsEmpruntes;
}

void Membre::ajouterEmprunt(int idDoc) {
    documentsEmpruntes.push_back(idDoc);
}

void Membre::retirerEmprunt(int idDoc) {
    auto it = find(documentsEmpruntes.begin(), documentsEmpruntes.end(), idDoc);
    if (it != documentsEmpruntes.end()) {
        documentsEmpruntes.erase(it);
    }
}

int Membre::nbEmpruntsActifs() const {
    return (int)documentsEmpruntes.size();
}

void Membre::afficher() const {
    cout << "Membre" << endl;
    cout << "  ID      : " << idMembre << endl;
    cout << "  Nom     : " << prenom << " " << nom << endl;
    cout << "  Emprunts: " << nbEmpruntsActifs();
    if (!documentsEmpruntes.empty()) {
        cout << " (IDs: ";
        for (int i = 0; i < (int)documentsEmpruntes.size(); i++) {
            cout << documentsEmpruntes[i];
            if (i + 1 < (int)documentsEmpruntes.size()) cout << ", ";
        }
        cout << ")";
    }
    cout << endl;
}

bool Membre::operator==(const Membre& autre) const {
    return this->idMembre == autre.idMembre;
}

Membre::~Membre() {}

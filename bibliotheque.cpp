#include "bibliotheque.h"
#include <iostream>

using namespace std;

Bibliotheque::Bibliotheque(string nom) : nom(nom) {
}

Bibliotheque::~Bibliotheque() {
    for (int i = 0; i < (int)documents.size(); i++) {
        delete documents[i];
    }
    documents.clear();
}

void Bibliotheque::ajouterDocument(Document* doc) {
    documents.push_back(doc);
}

void Bibliotheque::ajouterMembre(const Membre& m) {
    membres.push_back(m);
}

Document* Bibliotheque::rechercherDocument(int id) {
    for (int i = 0; i < (int)documents.size(); i++) {
        if (documents[i]->getId() == id) {
            return documents[i];
        }
    }
    return nullptr;
}

Membre* Bibliotheque::rechercherMembre(int id) {
    for (int i = 0; i < (int)membres.size(); i++) {
        if (membres[i].getIdMembre() == id) {
            return &membres[i];
        }
    }
    return nullptr;
}

void Bibliotheque::emprunter(int idMembre, int idDoc) {
    Membre* membre = rechercherMembre(idMembre);
    if (membre == nullptr) {
        cout << "[ERREUR] Membre ID " << idMembre << " introuvable." << endl;
        return;
    }

    Document* doc = rechercherDocument(idDoc);
    if (doc == nullptr) {
        cout << "[ERREUR] Document ID " << idDoc << " introuvable." << endl;
        return;
    }

    if (!doc->isDisponible()) {
        cout << "[ERREUR] \"" << doc->getTitre() << "\" est deja emprunte." << endl;
        return;
    }

    doc->setDisponible(false);
    membre->ajouterEmprunt(idDoc);
    cout << "[OK] " << membre->getPrenom() << " " << membre->getNom()
         << " a emprunte \"" << doc->getTitre() << "\"." << endl;
}

void Bibliotheque::retourner(int idMembre, int idDoc) {
    Membre* membre = rechercherMembre(idMembre);
    if (membre == nullptr) {
        cout << "[ERREUR] Membre ID " << idMembre << " introuvable." << endl;
        return;
    }

    Document* doc = rechercherDocument(idDoc);
    if (doc == nullptr) {
        cout << "[ERREUR] Document ID " << idDoc << " introuvable." << endl;
        return;
    }

    if (doc->isDisponible()) {
        cout << "[ERREUR] \"" << doc->getTitre() << "\" n'est pas marque comme emprunte." << endl;
        return;
    }

    doc->setDisponible(true);
    membre->retirerEmprunt(idDoc);
    cout << "[OK] \"" << doc->getTitre() << "\" retourne par "
         << membre->getPrenom() << " " << membre->getNom() << "." << endl;
}

void Bibliotheque::afficherCatalogue() const {
    cout << "\n========== Catalogue : " << nom << " ==========" << endl;
    for (int i = 0; i < (int)documents.size(); i++) {
        documents[i]->afficher();
        cout << endl;
    }
}

void Bibliotheque::afficherMembres() const {
    cout << "\n========== Membres : " << nom << " ==========" << endl;
    for (int i = 0; i < (int)membres.size(); i++) {
        membres[i].afficher();
        cout << endl;
    }
}

void Bibliotheque::afficherStatistiques() const {
    int total = (int)documents.size();
    int disponibles = 0;
    for (int i = 0; i < total; i++) {
        if (documents[i]->isDisponible()) {
            disponibles++;
        }
    }
    int empruntsActifs = total - disponibles;

    cout << "\n========== Statistiques ==========" << endl;
    cout << "  Total documents   : " << total << endl;
    cout << "  Disponibles       : " << disponibles << endl;
    cout << "  Emprunts actifs   : " << empruntsActifs << endl;
}

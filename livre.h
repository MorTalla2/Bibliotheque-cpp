#ifndef LIVRE_H
#define LIVRE_H
#include <string>
#include "document.h"

using namespace std;

class Livre : public Document {
private:
    string auteur;
    string isbn;
    int nbPages;

public:
    Livre(int id, string titre, int annee, string auteur, string isbn, int nbPages);

    string getAuteur();
    string getIsbn();
    int getNbPages();

    void afficher() const override;
    string getType() const override;

    ~Livre();
};

#endif

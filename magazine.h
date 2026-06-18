#ifndef MAGAZINE_H
#define MAGAZINE_H
#include <string>
#include "document.h"

using namespace std;

class Magazine : public Document {
private:
    int numero;
    string periodicite;

public:
    Magazine(int id, string titre, int annee, int numero, string periodicite);

    int getNumero();
    string getPeriodicite();

    void afficher() const override;
    string getType() const override;

    ~Magazine();
};

#endif

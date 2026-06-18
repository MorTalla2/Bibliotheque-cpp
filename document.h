#ifndef DOCUMENT_H
#define DOCUMENT_H
#include <string>
#include <iostream>

using namespace std;

class Document {
protected:
    int id;
    string titre;
    int annee;
    bool disponible;

public:
    Document(int id, string titre, int annee);

    virtual ~Document();

    int getId();
    string getTitre();
    int getAnnee();
    bool isDisponible();

    void setDisponible(bool dispo);

    virtual void afficher() const = 0;
    virtual string getType() const;

    friend ostream& operator<<(ostream& os, const Document& doc);
};

#endif

#include <iostream>
#include "bibliotheque.h"
#include "livre.h"
#include "magazine.h"
#include "membre.h"
#include "document.h"

using namespace std;

int main() {

    //  Creation de la bibliotheque 
    Bibliotheque* bu = new Bibliotheque("BU Centrale");


    //  Partie 5.2 : Ajout de 3 livres et 2 magazines 
    Livre* l1 = new Livre(1, "Le Petit Prince",        1943, "Antoine de Saint-Exupery", "978-2070408504", 96);
    Livre* l2 = new Livre(2, "Algorithmes en C++",     2001, "Robert Sedgewick",         "978-0201350883", 976);
    Livre* l3 = new Livre(3, "Design Patterns",        1994, "Gang of Four",             "978-0201633610", 395);
    Magazine* m1 = new Magazine(4, "Pour la Science",     2024, 551, "Mensuelle");
    Magazine* m2 = new Magazine(5, "National Geographic", 2024, 312, "Mensuelle");

    bu->ajouterDocument(l1);
    bu->ajouterDocument(l2);
    bu->ajouterDocument(l3);
    bu->ajouterDocument(m1);
    bu->ajouterDocument(m2);


    // creation des membres
    Membre* mb1 = new Membre(101, "Diallo",  "Amadou");
    Membre* mb2 = new Membre(102, "Ndiaye",  "Fatou");
    Membre* mb3 = new Membre(103, "Mbaye",   "Cheikh");

    //ajout des menbres
    bu->ajouterMembre(*mb1);
    bu->ajouterMembre(*mb2);
    bu->ajouterMembre(*mb3);


    
    cout << "\n========== Emprunts ==========" << endl;
    bu->emprunter(101, 1);   
    bu->emprunter(102, 3);   
    bu->emprunter(103, 4);   
    bu->emprunter(101, 2);  


    
    cout << "\n========== Cas d'erreur ==========" << endl;
    bu->emprunter(102, 1);   
    bu->emprunter(999, 2);   
    bu->emprunter(101, 888); 


    
    bu->afficherCatalogue();


   
    cout << "\n========== Retour ==========" << endl;
    bu->retourner(101, 1);   
    bu->emprunter(102, 1);   


    
    bu->afficherStatistiques();


    
    cout << "\n========== Polymorphisme (parcours Document*) ==========" << endl;

    Document* docs[2];
    docs[0] = new Livre(10, "Clean Code",    2008, "Robert C. Martin", "978-0132350884", 431);
    docs[1] = new Magazine(11, "Science & Vie", 2024, 1270, "Mensuelle");

    for (int i = 0; i < 2; i++) {
        cout << "Type : " << docs[i]->getType() << endl;
        docs[i]->afficher();
        cout << endl;
    }

    for (int i = 0; i < 2; i++) {
        delete docs[i];
    }


    // Affichage final des membres
    bu->afficherMembres();


    //  Liberation memoire 
    delete mb1;
    delete mb2;
    delete mb3;
    delete bu;   // libere aussi tous les Document* via le destructeur

    return 0;
}

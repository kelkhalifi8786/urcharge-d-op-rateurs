#ifndef TABLEAU_H
#define TABLEAU_H

#include <iostream>
#include <stdexcept>
using namespace std;

class Tableau {
private:
    int* tab;    // le tableau dynamique
    int taille;  // sa taille

public:
    Tableau();          // constructeur par défaut
    Tableau(int n);     // constructeur avec taille
    ~Tableau();         // destructeur

    int& operator[](int i);      // accéder à un élément
    void afficher() const;       // afficher le tableau
};

#endif

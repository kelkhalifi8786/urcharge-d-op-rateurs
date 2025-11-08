#ifndef VECTEUR2D_H
#define VECTEUR2D_H

#include <iostream>
using namespace std;

class Vecteur2D {
private:
    double x, y;

public:
    // Constructeur
    Vecteur2D(double x = 0, double y = 0);

    // Surcharge de l'opérateur +
    Vecteur2D operator+(const Vecteur2D& autre) const;

    // Méthode pour afficher
    void afficher() const;
};

#endif

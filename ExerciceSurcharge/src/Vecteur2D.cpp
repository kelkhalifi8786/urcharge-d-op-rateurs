#include "Vecteur2D.h"  // ✅ très important !

// Constructeur
Vecteur2D::Vecteur2D(double x, double y) : x(x), y(y) {}

// Surcharge de l’opérateur +
Vecteur2D Vecteur2D::operator+(const Vecteur2D& autre) const {
    return Vecteur2D(x + autre.x, y + autre.y);
}

// Affichage
void Vecteur2D::afficher() const {
    cout << "(" << x << ", " << y << ")" << endl;
}

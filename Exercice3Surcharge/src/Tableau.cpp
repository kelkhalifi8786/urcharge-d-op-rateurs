#include "Tableau.h"

// Constructeur par défaut
Tableau::Tableau() : tab(nullptr), taille(0) {}

// Constructeur avec taille
Tableau::Tableau(int n) : taille(n) {
    tab = new int[n];
    for (int i = 0; i < n; i++)
        tab[i] = 0;
}

// Destructeur
Tableau::~Tableau() {
    delete[] tab;
}

// Surcharge de l'opérateur []
int& Tableau::operator[](int i) {
    if (i < 0 || i >= taille)
        throw out_of_range("Indice hors limites");
    return tab[i];
}

// Affichage
void Tableau::afficher() const {
    for (int i = 0; i < taille; i++)
        cout << tab[i] << " ";
    cout << endl;
}

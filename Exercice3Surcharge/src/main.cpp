#include <iostream>
#include "Tableau.h"
using namespace std;

int main() {
    try {
        Tableau t(5); // tableau de 5 éléments

        for (int i = 0; i < 5; i++)
            t[i] = (i + 1) * 10;

        cout << "Contenu du tableau : ";
        t.afficher();

        cout << "Élément à l’indice 2 : " << t[2] << endl;
        cout << "Élément à l’indice 10 : " << t[10] << endl; // exception
    }
    catch (const exception& e) {
        cout << "Erreur : " << e.what() << endl;
    }

    return 0;
}

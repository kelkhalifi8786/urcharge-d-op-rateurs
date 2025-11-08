#include "Vecteur2D.h"

int main() {
    Vecteur2D v1(2.5, 3.0);
    Vecteur2D v2(1.5, 4.5);

    Vecteur2D v3 = v1 + v2;  // utilisation de l’opérateur surchargé
    v3.afficher();

    return 0;
}

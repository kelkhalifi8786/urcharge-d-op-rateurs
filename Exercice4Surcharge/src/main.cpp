#include <iostream>
#include "Produit.h"
using namespace std;

int main() {
    Produit p1("Ordinateur", 750.99, 5);
    Produit p2("Clavier", 25.5, 10);

    cout << p1 << endl;
    cout << p2 << endl;

    return 0;
}

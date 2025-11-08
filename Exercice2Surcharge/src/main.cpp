#include "Date.h"

int main() {
    Date d1(5, 11, 2025);
    Date d2(5, 11, 2025);
    Date d3(6, 11, 2025);

    d1.afficher(); // Affiche : 5/11/2025
    d2.afficher(); // Affiche : 5/11/2025
    d3.afficher(); // Affiche : 6/11/2025

    if (d1 == d2)
        cout << "d1 est egal à d2" << endl; // Ceci sera affiché
    else
        cout << "d1 est different de d2" << endl;

    if (d1 != d3)
        cout << "d1 est different de d3" << endl; // Ceci sera affiché
    else
        cout << "d1 est egal à d3" << endl;

    return 0;
}

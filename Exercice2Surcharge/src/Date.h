#ifndef DATE_H
#define DATE_H

#include <iostream>
using namespace std;

class Date {
private:
    int jour;
    int mois;
    int annee;

public:
    Date() : jour(1), mois(1), annee(2000) {}

    Date(int j, int m, int a) : jour(j), mois(m), annee(a) {}


    Date(const Date& d) : jour(d.jour), mois(d.mois), annee(d.annee) {}

     void afficher() const {
        cout << jour << "/" << mois << "/" << annee << endl;
    }

    friend bool operator==(const Date& d1, const Date& d2) {
        return (d1.jour == d2.jour && d1.mois == d2.mois && d1.annee == d2.annee);
    }

    friend bool operator!=(const Date& d1, const Date& d2) {
        return !(d1 == d2);
    }
};

#endif

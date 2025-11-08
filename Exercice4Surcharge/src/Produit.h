#include <iostream>
#include <string>
using namespace std;

class Produit {
    std::string nom;
    double prix;
    int quantite;
public:
    Produit() : nom(""), prix(0), quantite(0) {}
    Produit(const std::string& n, double p, int q) : nom(n), prix(p), quantite(q) {}

    friend ostream& operator<<(ostream& out, const Produit& p) {
        out << "Produit: " << p.nom
            << ", Prix: " << p.prix
            << ", Quantité: " << p.quantite;
        return out;
    }
};

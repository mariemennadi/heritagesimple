#include "Courant.h"

Courant::Courant(string num, double s, double p)
    : Compte(num, s), plafond(p)
{
    cout << "Compte Courant cree, plafond=" << plafond << endl;
}

void Courant::retirer(double montant)
{
    Compte::retirer(montant); 
    cout << "Operation avec plafond de " << plafond << endl;
}

void Courant::afficher() const
{
    Compte::afficher();
    cout << "Plafond: " << plafond << endl;
}

Courant::~Courant()
{
    cout << "Compte Courant detruit" << endl;
}

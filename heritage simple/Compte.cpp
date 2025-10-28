#include "Compte.h"

Compte::Compte(string num, double s) : numero(num), solde(s)
{
    cout << "Compte " << numero << " cree" << endl;
}

void Compte::deposer(double montant)
{
    solde += montant;
    cout << "Depot de " << montant << " sur compte " << numero << endl;
}

void Compte::retirer(double montant)
{
    if (montant <= solde) {
        solde -= montant;
        cout << "Retrait de " << montant << " sur compte " << numero << endl;
    }
    else {
        cout << "Solde insuffisant sur compte " << numero << endl;
    }
}

void Compte::afficher() const
{
    cout << "Compte[" << numero << ", solde=" << solde << "]" << endl;
}

Compte::~Compte()
{
    cout << "Compte " << numero << " detruit" << endl;
}
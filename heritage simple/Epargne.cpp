#include "Epargne.h"

Epargne::Epargne(string num, double s, double taux)
    : Compte(num, s), tauxInteret(taux)
{
    cout << "Compte Epargne cree, taux=" << tauxInteret << "%" << endl;
}

void Epargne::debiter(double montant)
{
    retirer(montant);
    cout << "Debit sur compte epargne" << endl;
}

void Epargne::calculerInteret()
{
    deposer(100);
    cout << "Interet ajoute, taux: " << tauxInteret << "%" << endl;
}

void Epargne::afficher() const
{
    Compte::afficher();
    cout << "Taux interet: " << tauxInteret << "%" << endl;
}

Epargne::~Epargne()
{
    cout << "Compte Epargne detruit" << endl;
}

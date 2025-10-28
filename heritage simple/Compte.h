#pragma once
#include"iostream"
using namespace std;
class Compte
{
private:
    string numero;
    double solde;

public:
    Compte(string, double);
    void deposer(double);
    virtual void retirer(double); 
    virtual void afficher() const;
    virtual ~Compte();
};


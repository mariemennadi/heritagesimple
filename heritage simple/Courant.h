#pragma once
#include "Compte.h"

class Courant : public Compte {
private:
    double plafond;

public:
    Courant(string, double, double);
    void retirer(double) override; 
    void afficher() const override;
    ~Courant();
};
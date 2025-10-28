#pragma once
#include "Compte.h"

class Epargne : public Compte {
private:
    double tauxInteret;

public:
    Epargne(string, double, double);
    void debiter(double);
    void calculerInteret();
    void afficher() const override;
    ~Epargne();
};

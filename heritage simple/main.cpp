#include "Compte.h"
#include "Courant.h"
#include "Epargne.h"

int main()
{
    cout << "Creation comptes" << endl;
    Courant c1("C1", 2000, 500);
    Epargne e1("C2", 5000, 2.5);
    Courant c2("C3", 1000, 300);
    c1.afficher();
    cout << endl;
    e1.afficher();
    cout << endl;
    c2.afficher();

    cout << "OPERATIONS COURANT " << endl;
    c1.deposer(1000);
    c1.retirer(2500);
    c1.retirer(1000);

    cout << "OPERATIONS EPARGNE " << endl;
    e1.deposer(500);
    e1.debiter(1000);
    e1.calculerInteret();
    e1.debiter(6000);



  
    return 0;
}
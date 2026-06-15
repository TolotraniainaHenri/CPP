#include <iostream>
#include "personne.h"

using namespace std;
int main()
{
    // creation d'un objet avec de constructeur non parametre
    Personne p1 = Personne();
    Personne *p2 = new Personne();

    // utilisation de setters (mutateur) pour initiliser l'objet
    p1.setNom("RABESIHARISON");
    p1.setPrenom("Tolotraniana Henri");
    p1.setAge(26);

    p2->setNom("RAKOTONIRINA");
    p2->setPrenom("Fanojo");
    p2->setAge(14);

    // affichage avec le getters
    cout << "--------Personne 1 SANS pointer-------- " << endl,
        cout << "Nom :" << p1.getNom() << endl;
    cout << "Prenom :" << p1.getPrenom() << endl;
    cout << "Age :" << p1.getAge() << endl;
    cout << endl;

    cout << "--------Personne 2 AVEC pointer--------- " << endl;
    cout << "Nom :" << p2->getNom() << endl;
    cout << "Prenom :" << p2->getPrenom() << endl;
    cout << "Age :" << p2->getAge() << endl;
    cout << endl;

    // presentation complet
    cout << "Presentation complet" << endl;
    p1.presenter();
    p2->presenter();

    return 0;
}

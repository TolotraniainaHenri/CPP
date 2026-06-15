#ifndef VEHICULE_H
#define VEHICULE_H

#include <string>
#include "Moteur.h"
using namespace std;
class Vehicule
{
protected:
    string marque;
    string modele;
    int annee;
    Moteur *moteur;

public:
    Vehicule();
    ~Vehicule();

    void setMarque(string marque);
    void setModele(string modele);
    void setAnne(int annee);
    void setMoteur(Moteur *moteur);

    string getMarque();
    string getModele();
    int getAnnee();
    Moteur *getMoteur();

    string klaxonner();
    string afficheInfo();
};

#endif
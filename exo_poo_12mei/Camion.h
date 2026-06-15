#ifndef CAMION_H
#define CAMION_H
#include "Vehicule.h"

class Camion : public Vehicule
{
private:
    int capaciteCharge;
    int chargementActuelle;

public:
    Camion(string marque, string modele, int annee, Moteur *moteur, int capaciteCharge);
    ~Camion();
    string demmarer();
    string arreter();
    string typeVehicule();

    void faireChargement(int poids);
    string VerifierChargement(int poids);
    string faireFreinMoteur();
};
#endif
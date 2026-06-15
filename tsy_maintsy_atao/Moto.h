#ifndef MOTO_H
#define MOTO_H

#include "Vehicule.h"

class Moto : public Vehicule
{
private:
    bool aSideCar;

public:
    Moto(string marque, string modele, int annee, Moteur *moteur, bool aSideCar = false);

    bool hasSideCar() { return aSideCar; }

    // Implémentation des méthodes abstraites
    string demarrer();
    string arreter();
    string getTypeVehicule();

    // Méthodes spécifiques
    string faireWheelie();
    string sePencheDansLeVirage();
};

#endif
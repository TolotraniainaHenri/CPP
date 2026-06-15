#ifndef CAMION_H
#define CAMION_H

#include "Vehicule.h"

class Camion : public Vehicule
{
private:
    int capaciteCharge; // en tonnes
    int nombreEssieux;
    double chargementActuel;

public:
    Camion(string marque, string modele, int annee, Moteur *moteur, int capaciteCharge, int nombreEssieux);

    int getCapaciteCharge() { return capaciteCharge; }
    int getNombreEssieux() { return nombreEssieux; }
    double getChargementActuel() { return chargementActuel; }

    bool charger(double poids);
    void decharger(double poids);

    // Implémentation des méthodes abstraites
    string demarrer();
    string arreter();
    string getTypeVehicule();

    string activerFreinMoteur();
    string verifierChargement();
};

#endif
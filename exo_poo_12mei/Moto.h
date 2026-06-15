#ifndef MOTO_H
#define MOTO_H
#include <string>
#include "Vehicule.h"

class Moto : public Vehicule
{
public:
    Moto(string marque, string modele, int annee, Moteur *moteur);
    ~Moto();
    string demmarer();
    string arreter();
    string typeVehicule();

    string faireWheelie();
    string sePencheVirage();
};

#endif

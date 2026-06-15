#include "Moteur.h"

Moteur::Moteur(string type, int puissance, int cylindre)
{
    this->type = type;
    this->puissance = puissance;
    this->cylindree = cylindre;
}

string Moteur::demarrer()
{
    return "Le moteur " + type + " de " + to_string(puissance) + "ch démarre avec un grondement.";
}

string Moteur::arreter()
{
    return "Le moteur s'arrête.";
}
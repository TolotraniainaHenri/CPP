#include "Moto.h"

Moto::Moto(string marque, string modele, int annee, Moteur *moteur, bool aSideCar)
    : Vehicule(marque, modele, annee, moteur)
{
    this->aSideCar = aSideCar;
}

string Moto::demarrer()
{
    return "🏍️ La moto " + marque + " " + modele + " démarre ! Vroum vroum !";
}

string Moto::arreter()
{
    return "🏍️ La moto " + marque + " " + modele + " s'arrête.";
}

string Moto::getTypeVehicule()
{
    if (aSideCar)
    {
        return "Moto avec side-car";
    }
    return "Moto";
}

string Moto::faireWheelie()
{
    return "🤸 La moto fait une roue arrière spectaculaire !";
}

string Moto::sePencheDansLeVirage()
{
    return "🏍️ La moto se penche dans le virage.";
}
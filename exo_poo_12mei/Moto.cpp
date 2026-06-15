#include <iostream>
#include "Moto.h"
using namespace std;

Moto::Moto(string marque, string modele, int annee, Moteur *moteur)
{
    this->marque = marque;
    this->modele = modele;
    this->annee = annee;
    this->moteur = moteur;
}

Moto::~Moto()
{
}

string Moto::demmarer()
{
    return "La Moto ,Marque: " + marque + " Model: " + modele + " ,Demmarre: voum! voum! voum!";
}
string Moto::arreter()
{
    return "La Moto ,Marque: " + marque + " Model: " + modele + " ,ARRETE! ";
}
string Moto::typeVehicule()
{
    return " Moto ";
}
string Moto::faireWheelie()
{
    return "La Moto ,Marque: " + marque + " fait WHEELIE! Wao! ";
}
string Moto::sePencheVirage()
{
    return "La Moto ,Marque: " + marque + " SE PENCHE dans le virage ";
}

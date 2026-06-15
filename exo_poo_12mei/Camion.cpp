#include <iostream>
#include "Camion.h"
using namespace std;

Camion::Camion(string marque, string modele, int annee, Moteur *moteur, int capaciteCharge)
{
    this->marque = marque;
    this->modele = modele;
    this->annee = annee;
    this->moteur = moteur;
    this->capaciteCharge = capaciteCharge;
}

Camion::~Camion()
{
}

string Camion::demmarer()
{
    return "Un Camion ,Marque: " + marque + " Model: " + modele + " ,Demmarre: Drouuummmmm!";
}

string Camion::arreter()
{
    return "Un Camion ,Marque: " + marque + " Model: " + modele + " ,S'ARRETE";
}

string Camion::typeVehicule()
{
    return "Un Camion ( Marque: " + marque + " " + to_string(capaciteCharge) + "tonne )";
}

void Camion::faireChargement(int poids)
{
    int compte;
    if (poids <= capaciteCharge)
    {
        compte = capaciteCharge - poids;
        cout << "Un Camion fait de dechargement de: " << poids << "tonne ,Capacite actuelle est :" << compte << " tonne restant" << endl;
    }
    else
    {
        cout << "Imposible de decharger " << poids << " tonne Capacite actuelle est: " << capaciteCharge << " tonne" << endl;
    }
}
string Camion::VerifierChargement(int poids)
{
    float pourcentage = (poids / capaciteCharge) * 100;
    return "Votre chargement actuelle est " + to_string(pourcentage) + " %";
}
string Camion::faireFreinMoteur()
{
    return "Frein moteur active, Le camion relenti ";
}
#include "Camion.h"
#include <iostream>

Camion::Camion(string marque, string modele, int annee, Moteur *moteur, int capaciteCharge, int nombreEssieux)
    : Vehicule(marque, modele, annee, moteur)
{
    this->capaciteCharge = capaciteCharge;
    this->nombreEssieux = nombreEssieux;
    this->chargementActuel = 0;
}

bool Camion::charger(double poids)
{
    if (chargementActuel + poids <= capaciteCharge)
    {
        chargementActuel += poids;
        cout << "✅ Chargement de " << poids << "t effectué. Total : " << chargementActuel << "t / " << capaciteCharge << "t" << endl;
        return true;
    }
    else
    {
        cout << "❌ Impossible de charger " << poids << "t. Capacité restante : " << (capaciteCharge - chargementActuel) << "t" << endl;
        return false;
    }
}

void Camion::decharger(double poids)
{
    if (poids <= chargementActuel)
    {
        chargementActuel -= poids;
        cout << "📦 Déchargement de " << poids << "t effectué. Restant : " << chargementActuel << "t" << endl;
    }
    else
    {
        cout << "❌ Impossible de décharger " << poids << "t. Chargement actuel : " << chargementActuel << "t" << endl;
    }
}

string Camion::demarrer()
{
    return "🚛 Le camion " + marque + " " + modele + " démarre avec puissance !";
}

string Camion::arreter()
{
    return "🚛 Le camion " + marque + " " + modele + " s'arrête.";
}

string Camion::getTypeVehicule()
{
    return "Camion (" + to_string(capaciteCharge) + " tonnes, " + to_string(nombreEssieux) + " essieux)";
}

string Camion::activerFreinMoteur()
{
    return "🔧 Frein moteur activé ! Le camion ralentit.";
}

string Camion::verifierChargement()
{
    double pourcentage = (chargementActuel / capaciteCharge) * 100;
    return "📊 Chargement : " + to_string(chargementActuel) + "t / " + to_string(capaciteCharge) + "t (" + to_string(pourcentage) + "%)";
}
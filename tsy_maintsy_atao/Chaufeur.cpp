#include "Chauffeur.h"
#include "Vehicule.h"
#include <iostream>
#include <algorithm>

Chauffeur::Chauffeur(string nom, string prenom, int age, string numeroPermis, int anneeExperience, vector<string> categoriesPermis)
    : Personne(nom, prenom, age)
{
    this->numeroPermis = numeroPermis;
    this->anneeExperience = anneeExperience;
    this->categoriesPermis = categoriesPermis;
    this->vehicule = nullptr;
}

Chauffeur::~Chauffeur() {}

bool Chauffeur::peutConduire(string typeVehicule)
{
    if (typeVehicule.find("Moto") != string::npos)
    {
        return find(categoriesPermis.begin(), categoriesPermis.end(), "A") != categoriesPermis.end();
    }
    if (typeVehicule.find("Camion") != string::npos)
    {
        return find(categoriesPermis.begin(), categoriesPermis.end(), "C") != categoriesPermis.end();
    }
    return false;
}

void Chauffeur::assignerVehicule(Vehicule *v)
{
    string typeVehicule = v->getTypeVehicule();
    if (peutConduire(typeVehicule))
    {
        vehicule = v;
        cout << "✅ " << prenom << " " << nom << " peut conduire ce véhicule." << endl;
    }
    else
    {
        cout << "❌ " << prenom << " " << nom << " n'a pas le permis pour ce véhicule !" << endl;
    }
}

void Chauffeur::retirerVehicule()
{
    vehicule = nullptr;
}

string Chauffeur::sePresenter()
{
    string presentation = Personne::sePresenter();
    presentation += " Je suis chauffeur depuis " + to_string(anneeExperience) + " ans. ";
    presentation += "Permis catégories : ";
    for (int i = 0; i < categoriesPermis.size(); i++)
    {
        presentation += categoriesPermis[i];
        if (i < categoriesPermis.size() - 1)
            presentation += ", ";
    }
    if (vehicule != nullptr)
    {
        presentation += ". Je conduis un " + vehicule->getTypeVehicule();
    }
    else
    {
        presentation += ". Pas de véhicule assigné";
    }
    return presentation;
}

string Chauffeur::conduire()
{
    if (vehicule != nullptr)
    {
        return "👨‍✈️ " + prenom + " " + nom + " conduit : " + vehicule->demarrer();
    }
    else
    {
        return "👨‍✈️ " + prenom + " " + nom + " n'a pas de véhicule.";
    }
}

string Chauffeur::prendreLaParole(string message)
{
    return "🧑‍✈️ " + prenom + " dit : \"" + message + "\"";
}
#include <istream>
#include "Vehicule.h"
using namespace std;
Vehicule::Vehicule()
{
}
Vehicule::~Vehicule()
{
}

void Vehicule::setMarque(string marque)
{
    this->marque = marque;
}
void Vehicule::setModele(string modele)
{
    this->modele = modele;
}
void Vehicule::setAnne(int annee)
{
    this->annee = annee;
}
void Vehicule::setMoteur(Moteur *moteur)
{
    this->moteur = moteur;
}
string Vehicule::klaxonner()
{
    return "Bip Bip!";
}
string Vehicule::afficheInfo()
{
    string infos = "Vehicule : marque " + marque + " " + modele + " annee " + to_string(annee) + "\n";
    infos += "Type: " + moteur->getType() + "\n";

    return infos;
}
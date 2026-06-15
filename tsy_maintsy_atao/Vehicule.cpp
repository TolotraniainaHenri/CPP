#include "Vehicule.h"
#include "Chauffeur.h"

Vehicule::Vehicule(string marque, string modele, int annee, Moteur *moteur)
{
    this->marque = marque;
    this->modele = modele;
    this->annee = annee;
    this->moteur = moteur;
    this->chauffeur = nullptr;
}

Vehicule::~Vehicule() {}

void Vehicule::assignerChauffeur(Chauffeur *c)
{
    chauffeur = c;
    c->assignerVehicule(this);
}

void Vehicule::retirerChauffeur()
{
    if (chauffeur != nullptr)
    {
        chauffeur->retirerVehicule();
        chauffeur = nullptr;
    }
}

string Vehicule::klaxonner()
{
    return "*BIP BIP* Attention !";
}

string Vehicule::afficherInfos()
{
    string infos = "Véhicule : " + marque + " " + modele + " (" + to_string(annee) + ")\n";
    infos += "Moteur : " + moteur->getType() + "\n";
    infos += "Type : " + getTypeVehicule() + "\n";
    if (chauffeur != nullptr)
    {
        infos += "Chauffeur : " + chauffeur->sePresenter();
    }
    else
    {
        infos += "Chauffeur : Aucun assigné";
    }
    return infos;
}
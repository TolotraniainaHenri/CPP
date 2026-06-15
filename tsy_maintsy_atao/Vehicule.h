#ifndef VEHICULE_H
#define VEHICULE_H

#include <string>
#include "Moteur.h"
using namespace std;

// Forward declaration
class Chauffeur;

class Vehicule
{
protected:
    string marque;
    string modele;
    int annee;
    Moteur *moteur;
    Chauffeur *chauffeur;

public:
    Vehicule(string marque, string modele, int annee, Moteur *moteur);
    virtual ~Vehicule();

    string getMarque() { return marque; }
    string getModele() { return modele; }
    int getAnnee() { return annee; }
    Moteur *getMoteur() { return moteur; }

    // Association avec chauffeur
    void assignerChauffeur(Chauffeur *c);
    void retirerChauffeur();

    // Méthodes abstraites
    virtual string demarrer() = 0;
    virtual string arreter() = 0;
    virtual string getTypeVehicule() = 0;

    string klaxonner();
    string afficherInfos();
};

#endif
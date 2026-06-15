#ifndef CHAUFFEUR_H
#define CHAUFFEUR_H

#include "Personne.h"
#include <vector>
using namespace std;

class Vehicule;

class Chauffeur : public Personne
{
private:
    string numeroPermis;
    int anneeExperience;
    vector<string> categoriesPermis;
    Vehicule *vehicule;

    bool peutConduire(string typeVehicule);

public:
    Chauffeur(string nom, string prenom, int age, string numeroPermis, int anneeExperience, vector<string> categoriesPermis);
    ~Chauffeur();

    string getNumeroPermis() { return numeroPermis; }
    int getAnneeExperience() { return anneeExperience; }
    vector<string> getCategoriesPermis() { return categoriesPermis; }

    void assignerVehicule(Vehicule *v);
    void retirerVehicule();

    // Redéfinition
    string sePresenter();

    string conduire();
    string prendreLaParole(string message);
};

#endif
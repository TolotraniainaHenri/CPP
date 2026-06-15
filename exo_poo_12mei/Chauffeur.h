#ifndef CHAUFFEUR_H
#define CHAUFEUR_H

#include <string>
#include <vector>
#include "Personne.h"
#include "Vehicule.h"
using namespace std;

class Chauffeur : public Personne
{
private:
    string numPermis;
    int anneeExperience;
    vector<string> categoriePermis;

public:
    Chauffeur(string nom, string prenom, int age, string numPermis, int anneeExperience, vector<string> categoriePermis);
    ~Chauffeur();

    string getNumPermis();
    vector<string> getCategorie();
    void sePesenter();
};

#endif
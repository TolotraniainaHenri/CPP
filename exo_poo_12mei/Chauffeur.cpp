#include <iostream>
#include "Chauffeur.h"

using namespace std;

Chauffeur::Chauffeur(string nom, string prenom, int age, string numPermis, int anneeExperience, vector<string> categoriePermis) : Personne(nom, prenom, age)
{
    this->categoriePermis = categoriePermis;
    this->numPermis = numPermis;
    this->anneeExperience = anneeExperience;
}

Chauffeur::~Chauffeur() {}

string Chauffeur::getNumPermis()
{
    return numPermis;
}
vector<string> Chauffeur::getCategorie()
{
    return categoriePermis;
}
void Chauffeur::sePesenter()
{
    cout << " je m'appele " << nom << " " << prenom << " " << age << " ans ," << "De Permis num: " << numPermis << " ,categorie: " << endl;
    for (int i = 0; i < categoriePermis.size(); i++)
    {
        cout << categoriePermis[i] << endl;
    }
}

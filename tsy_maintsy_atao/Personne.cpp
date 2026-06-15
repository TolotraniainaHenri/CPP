#include "Personne.h"

Personne::Personne(string nom, string prenom, int age)
{
    this->nom = nom;
    this->prenom = prenom;
    this->age = age;
}

Personne::~Personne() {}

string Personne::sePresenter()
{
    return "Je m'appelle " + prenom + " " + nom + ", j'ai " + to_string(age) + " ans.";
}

string Personne::marcher()
{
    return prenom + " marche d'un pas assuré.";
}
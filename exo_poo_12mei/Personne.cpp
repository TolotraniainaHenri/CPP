#include "Personne.h"
using namespace std;
Personne::Personne(string nom, string prenom, int age)
{
    this->nom = nom;
    this->prenom = prenom;
    this->age = age;
}
Personne::~Personne() {}

string Personne::getNom()
{
    return nom;
}

string Personne::getPrenom()
{
    return prenom;
}

int Personne::getAge()
{
    return age;
}
string Personne::sePesenter()
{
    return "Je m'appele " + nom + " " + prenom + " ,J'ai " + to_string(age) + "ans";
}
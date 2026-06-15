#include <iostream>
#include "personne.h"
using namespace std;

Personne ::Personne()
{
    nom = "vide";
    prenom = "vide";
    age = 0;
    cout << "Constructeur par defaut appele" << endl;
}
Personne::~Personne()
{
    cout << "Destructeur de nom " << nom << " " << prenom << " " << "age " << age << "appele" << endl;
}

string Personne::getNom()
{
    return nom;
}
string Personne::getPrenom()
{
    return prenom;
}
int Personne ::getAge()
{
    return age;
}

void Personne::setNom(string nom)
{
    this->nom = nom;
}
void Personne::setPrenom(string prenom)
{
    this->prenom = prenom;
}
void Personne ::setAge(int age)
{
    this->age = age;
}

void Personne ::presenter()
{
    cout << "Je m'appele " << nom << " " << prenom << endl;
    cout << "J'ai " << age << "ans" << endl;
}

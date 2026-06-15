#include <iostream>
#include "Personne.h"
using namespace std;

Personne::Personne() {}
Personne::~Personne() {}

void Personne::setAge(int age)
{
    this->age = age;
}
void Personne::setNom(string nom)
{
    this->nom = nom;
}
int Personne::getAge()
{
    return age;
}
string Personne::getNom()
{
    return nom;
}

float Personne::sePresenter(float taille)
{
    return taille;
}
void Personne::sePresenter()
{
    cout << "Je m'appele " << nom << " ,j'ai " << to_string(age) << " ans" << endl;
}
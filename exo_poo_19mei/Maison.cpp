#include <iostream>
#include "Maison.h"
using namespace std;
Maison::Maison(Personne *proprietaire, string couleur, string fondation)
{
    this->proprietaire = proprietaire;
    this->couleur = couleur;
    this->fondation = fondation;
}
Maison::~Maison() {}
void Maison::description()
{
    cout << "Maison : " << couleur << " ,Proprietaire : " << proprietaire->getNom() << endl;
}
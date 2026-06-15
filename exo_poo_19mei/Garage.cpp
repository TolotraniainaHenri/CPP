#include <iostream>
#include "Garage.h"
using namespace std;

Garage::Garage(Personne *proprietaire, string couleur, string fondation, string nomGarage) : Maison(proprietaire, couleur, fondation)
{
    this->nomGarage = nomGarage;
}
Garage::~Garage()
{
}
void Garage::description()
{
    Maison::description(); // Mety na attribut privee aza attribut  class mere
    cout << "Garage de: " << nomGarage << endl;
}
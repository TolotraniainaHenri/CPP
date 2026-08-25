#include <iostream>
#include "Vehicule.h"
using namespace std;

Vehicule::Vehicule(string marque , string model, int annee){
    this->marque=marque;
    this->model=model;
    this->annee=annee;
}
Vehicule::~Vehicule()
{
    cout << "=== Destruction de vehicule est appele ===" << endl;
}
string  Vehicule::afficheInfo(){
    return " Vehicule de marque : marque :" + marque + " model : " + model + " annee : " + to_string (annee);
}

            


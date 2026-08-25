#include <iostream>
#include  "Vehicule.h"
using namespace std ;
Vehicule::Vehicule(string immatriculation, double prixBase){
    this -> immatriculation = immatriculation ;
    this -> prixBase = prixBase; 
}
Vehicule::~Vehicule(){
    cout<<"Destruction de vehicule "<<endl;
}
double  Vehicule :: calculerPrixLocation(){
    return prixBase;
}
string Vehicule :: getImmatriculation(){
    return immatriculation;
}

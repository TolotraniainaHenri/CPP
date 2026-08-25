#include <iostream>
#include "Cammion.h"
using namespace std;

Cammion::Cammion(string immatriculation, double prixBase, double capaciteTonnage ):Vehicule(immatriculation, prixBase){
    this -> capaciteTonnage = capaciteTonnage;
}
double Cammion ::calculerPrixLocation(){
    return prixBase + (capaciteTonnage*50);
}
void Cammion::effectuerEntretient(){
    cout<<"Revision du systeme de freinage pour le camion " << immatriculation << endl;
}
Cammion::~Cammion(){
    cout << "Destruction de Camion immatriculation" << immatriculation <<endl;
}
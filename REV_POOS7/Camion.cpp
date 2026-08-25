#include <iostream>
#include "Camion.h"
using namespace std;
Camion::Camion(string marque , string model, int annee, Moteur* moteur,double capaciteTonnage):Vehicule(marque, model, annee){
    this->capaciteTonnage=capaciteTonnage;
    this->moteur=moteur;
}
Camion::~Camion(){
    cout << " === Destruction de Camion ===" <<endl;
}
void Camion::demmarer(){
    cout << "un camion de marque :  "<< marque << " demmare avec un grondement " << endl;
}
void  Camion::arreter(){
    cout << "un camion de marque :  "<< marque << "  s' arrete ! " << endl;
}
void Camion::faireChargement(double tonne){
    double compt = 0;
    if(tonne <= capaciteTonnage){
         compt = capaciteTonnage - tonne;
         cout << "Vouz avez fait un  chargement de "<< tonne << "tonne, Il nous reste " << compt << "tonne  a charger " <<endl;
    }
    else{
        cout << "Chargement impossible : capacite depassee, vous ne pouvez pas charger " << tonne << "tonne" << endl;
    }
}
void Camion::verifierChargement(double tonne){
    double pourcent = (tonne / capaciteTonnage) * 100;

    cout << " Votre chargement est de " << pourcent << "%" <<endl;
}
void Camion::faireFreinMoteur(){
    cout<<" Un camion fait de frein moteur " << endl;
}
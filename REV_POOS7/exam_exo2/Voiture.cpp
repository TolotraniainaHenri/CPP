#include <iostream>
#include "Voiture.h"
using namespace std;

Voiture :: Voiture(string immatriculation , double prixBase, int nombrePortes):Vehicule(immatriculation, prixBase){
        this -> nombrePortes=nombrePortes;
}
double Voiture :: calculerPrixLocation(){
        return prixBase + (nombrePortes * 10);
}
Voiture :: ~Voiture(){
                cout<<"Destruction de la voiture , imatriculation " << immatriculation <<endl;
}
void Voiture :: effectuerEntretient(){
        cout << "Vidange et verification pour la voiture, immatriculatiion "<< immatriculation << endl;
}
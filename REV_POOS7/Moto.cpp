#include <iostream>
#include "Moto.h"
using namespace std;

Moto::Moto(string marque , string model, int annee, Moteur *moteur):Vehicule(marque, model, annee) {
    this->moteur=moteur;
} 
Moto::~Moto(){
    cout<< "==== Destruction de Moto  =====" << endl;
}
string Moto::afficheInfo(){
    string info = Vehicule::afficheInfo() + "\n";
    info += " Un Moto de Moteur type :" + moteur->getType() ;
    return info; 
}
void  Moto::demmarer(){
    cout << " Un Moto de Marque: " << marque << " demmare" <<endl;
}
void   Moto::arreter(){
    cout << " Un Moto de Marque: " << marque << " s'arrete " <<endl;

}
void   Moto::faireWheelie(){
    cout << "Un Moto de Marque : " << marque << " fait Wheelie, wao!! "<< endl;
}
void   Moto::sePencheVirage(){
    cout << "Un Moto de Marque : " << marque << "se penche dans le virage "<< endl;
}
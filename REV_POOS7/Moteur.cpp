#include <iostream>
#include "Moteur.h"
using namespace std;
Moteur::~Moteur(){}
Moteur:: Moteur(string type, int puissance ){
    this->type = type ;
    this->puissance = puissance;
}
string Moteur::getType(){
    return type;
}
int Moteur::getPuissance(){
    return puissance;
}
void  Moteur::demmarer(){
    cout<< "Un moteur de type: " << type << " demmare avec un grondement"<< endl;
}

void Moteur::arreter(){
    cout<< "Un moteur de type: " << type << "s'arrete "<< endl;
}

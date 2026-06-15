#include <iostream>
#include <string>
#include "Moteur.h"
using namespace std;

void Moteur::setType(string type)
{
    this->type = type;
}
void Moteur::setPuissance(int puissance)
{
    this->puissance = puissance;
}

string Moteur::getType()
{
    return type;
}
int Moteur::getPuissance()
{
    return puissance;
}
string Moteur::demmarrer()
{
    return "Un moteur de type:" + type + " de puissance: " + to_string(puissance) + "cv demmarre avec un grondement !";
}
string Moteur::arreter()
{
    return "Un moteur de type:" + type + " de puissance: " + to_string(puissance) + "cv  ARRETE!";
}
Moteur::Moteur()
{
}
Moteur::~Moteur()
{
}
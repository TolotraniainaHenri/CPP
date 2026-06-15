#ifndef MOTEUR_H
#define MOTEUR_H

#include <string>
using namespace std;

class Moteur
{
private:
    string type;
    int puissance;
    int cylindree;

public:
    Moteur(string type, int puissance, int cylindree);

    string getType() { return type; }
    int getPuissance() { return puissance; }
    int getCylindree() { return cylindree; }

    string demarrer();
    string arreter();
};

#endif
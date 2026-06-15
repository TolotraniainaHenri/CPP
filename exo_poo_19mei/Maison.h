#ifndef MAISON_H
#define MAISON_H
#include <string>
#include "Personne.h"
using namespace std;
class Maison
{
private:
    Personne *proprietaire;
    string couleur;
    string fondation;

public:
    Maison(Personne *proprietaire, string couleur, string fondation);
    ~Maison();
    virtual void description();
};
#endif

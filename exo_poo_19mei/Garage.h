#ifndef GARRAGE_H
#define GARRAGE_H
#include "Maison.h"
class Garage : public Maison
{
private:
    string nomGarage;

public:
    Garage(Personne *proprietaire, string couleur, string fondation, string nomGarage);
    ~Garage();
    void description();
};

#endif

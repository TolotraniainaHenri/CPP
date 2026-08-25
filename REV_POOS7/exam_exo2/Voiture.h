#ifndef VOITURE_H
#define VOITURE_H
#include "IEntretenable.h"
#include "Vehicule.h"

class Voiture : public  IEntretenable, public Vehicule {
    private : 
            int nombrePortes;
    public :
            Voiture(string immatriculation , double prixBase, int nombrePortes);
            double calculerPrixLocation() override;
            void effectuerEntretient() override ;
            ~Voiture() override;

};
#endif
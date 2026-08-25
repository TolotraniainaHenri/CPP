#ifndef CAMMION_H
#define CAMMION_H
#include "Vehicule.h"
#include "IEntretenable.h"


class Cammion : public Vehicule, public IEntretenable {
    private : 
            double capaciteTonnage;
    public : 
            Cammion(string immatriculation, double prixBase, double capaciteTonnage );
            ~Cammion() override ;
            double calculerPrixLocation() override;
            void effectuerEntretient() override ;
};
#endif
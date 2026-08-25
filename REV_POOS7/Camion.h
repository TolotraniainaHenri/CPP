#ifndef CAMION_H
#define CAMION_H
#include "Moteur.h"
#include "Vehicule.h"
class Camion : public Vehicule {
    private :
           Moteur* moteur;
           double capaciteTonnage;
    public :
           Camion(string marque , string model, int annee,Moteur* moteur,double capaciteTonnage);
           ~Camion() override;
        void demmarer() override;
        void  arreter() override;

        void faireChargement(double tonne);
        void verifierChargement(double tonne);
        void faireFreinMoteur();
  
};
#endif 
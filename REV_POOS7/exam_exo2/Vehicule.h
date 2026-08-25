#ifndef VEHICULE_H
#define VEHICULE_H
#include <string>
using namespace std;

class Vehicule {
    protected :
            string immatriculation;
            double prixBase;
    public :
            Vehicule(string immatriculation, double prixBase);
            string  getImmatriculation();
            virtual double  calculerPrixLocation();
            virtual ~Vehicule();
};
#endif 
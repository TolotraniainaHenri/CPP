#ifndef MOYEN
#define MOYEN
#include <string>
using namespace std;
class MoyenPaiement{
    protected:
             double montant;
             string reference; 
    public: 
             MoyenPaiement(double montant, string reference );
             virtual ~MoyenPaiement();
             virtual bool valider()=0;
             virtual void traiterPaiement()=0;
             void executerPaiement();
             
};
#endif 
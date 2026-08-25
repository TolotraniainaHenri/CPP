#ifndef PC_H
#define PC_H
#include <string>
#include "MoyenPaiement.h"
using namespace std;
class PaiementCarte:public MoyenPaiement {
    private: 
            string numeroCarte;
    public:
            PaiementCarte(double montant, string reference , string numeroCarte);
            ~PaiementCarte() override;
            bool valider() override;
            void traiterPaiement() override;
 

};
#endif
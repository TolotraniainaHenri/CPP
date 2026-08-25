#ifndef PM_H
#define PM_H
#include "MoyenPaiement.h"
#include <string.h>
using namespace std;
class PaiementMobile:public MoyenPaiement{
    private:
            string numeroTelephone;
    public:
           PaiementMobile(double montant, string reference , string numeroTelephone);
           ~PaiementMobile() override;
           bool valider() override;
           void traiterPaiement() override;
};
#endif 
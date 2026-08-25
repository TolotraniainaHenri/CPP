#ifndef CHAUFEUR
#define CHAUFEUR
#include "Personne.h"
#include <string>
#include <vector>
#include "Camion.h"
#include "Moto.h"


class Chaufeur : public Personne {
    private:
           string numPermis;
           vector <string> categoriePermis;
           bool peutConduire ;
           Moto* moto;
           Camion* camion;

    public :
           Chaufeur(string nom, int age, string numPermis, vector <string> categoriePermis, Moto* moto, Camion* camion);
           ~Chaufeur() override;
           void sepresenter() override ;  
           void conduire();  
           void faireTest();
};
#endif 
#ifndef MOTO_H
#define MOTO_H
#include <string>
#include "Vehicule.h"
#include "Moteur.h"
class Moto:public Vehicule {
     private:
             Moteur *moteur;
     public :
            Moto(string marque , string model, int annee, Moteur *moteur);
            ~Moto() override;
            void demmarer() override;
            void  arreter() override;
            string afficheInfo() override ;
            void   faireWheelie();
            void   sePencheVirage();
            
};
#endif

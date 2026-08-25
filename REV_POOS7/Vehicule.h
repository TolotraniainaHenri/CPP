#ifndef VEHICULE_H
#define VEHICULE_H
#include <string>
using namespace std;

class Vehicule{
    protected:
              string marque;
              string model;
              int annee;
    public :
            Vehicule(string marque , string model, int annee);
            virtual ~Vehicule();
            virtual void demmarer()=0;
            virtual void  arreter()=0;
            virtual string afficheInfo();

};
#endif

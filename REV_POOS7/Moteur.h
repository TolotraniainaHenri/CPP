#ifndef MOTEUR_H
#define MOTEUR_H
#include <string>
using namespace std;

class Moteur {
    private:
           string type ;
           int  puissance ;
    public : 
            Moteur(string type, int puissance );
            ~Moteur();
            string getType();
            int  getPuissance();
            void arreter();
            void demmarer();
      
};

#endif

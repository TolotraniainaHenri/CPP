#ifndef MOTEUR_H
#define MOTEUR_H

#include <string>
using namespace std;
class Moteur
{
private:
    string type;
    int puissance;

public:
    Moteur();
    ~Moteur();
    void setType(string type);
    void setPuissance(int puissance);

    string getType();
    int getPuissance();
    string demmarrer();
    string arreter();
};

#endif

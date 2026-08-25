#ifndef PERSONNE_H
#define PERSONNE_H
#include <string>
using namespace std;
class Personne{
    protected :
             string nom;
             int age;
    public :
           Personne(string nom, int age);
           virtual ~Personne();
           virtual void sepresenter();
};
#endif

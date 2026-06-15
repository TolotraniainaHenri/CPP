#ifndef PERSONNE_H
#define PERSONNE_H
#include <string>
using namespace std;

class Personne
{
protected:
    string nom;
    string prenom;
    int age;

public:
    Personne(string nom, string prenom, int age);
    ~Personne();
    string getNom();
    string getPrenom();
    int getAge();
    string sePesenter();
};

#endif

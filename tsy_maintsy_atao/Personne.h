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
    virtual ~Personne();

    // Getters
    string getNom() { return nom; }
    string getPrenom() { return prenom; }
    int getAge() { return age; }

    // Méthodes virtuelles
    virtual string sePresenter();
    virtual string marcher();
};

#endif
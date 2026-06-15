#ifndef PERSONNE_H
#define PERSONNE_H
#include <string>
using namespace std;

class Personne
{
private:
    int age;
    string nom;

public:
    Personne();
    ~Personne();

    void setAge(int age);
    void setNom(string nom);
    int getAge();
    string getNom();

    float sePresenter(float taille);
    void sePresenter();
};
#endif
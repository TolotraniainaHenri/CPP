#include <iostream>
#include "Personne.h"
Personne:: Personne(string nom, int age){
    this->nom=nom;
    this->age=age;
}
Personne::~Personne(){

}
void Personne::sepresenter(){
    cout << " Je m'appele , " << nom << " J'ai l'age de " << age << "ans" <<endl;
}

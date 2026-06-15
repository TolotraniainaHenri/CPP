#include <iostream>
#include "carre.h"
using namespace std;
 Carre:: Carre(float cote)
 {
    a=cote;
    cout<<"Constructeur appele"<<endl;
 }

float Carre :: perimetre()
     {
        return 4*a;
     }
float Carre :: surface()
{
    return a*a;
}
void Carre :: affiche()
{
    cout<<"Cote "<<a<<endl;
    cout<<"Perimetre "<<perimetre()<<endl;
    cout<<"Surface "<<surface()<<endl;
}
Carre::~Carre()
{
    cout<< "Destructeur appele"<<endl;
}
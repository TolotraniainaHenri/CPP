#include <iostream>
#include <cmath>
#define PI 3.1416
#include "cercle.h"
using namespace std;
Cercle :: Cercle (float r)
{
    rayon = r;
    cout<<"CSonstructeur appele"<<endl;
}
float Cercle :: perimetre()
{
    return 2*PI*rayon;
}
float Cercle :: surface ()
{
    return PI*rayon*rayon;
}
Cercle :: ~Cercle()
{
    cout <<"Destructeur appele"<<endl;
}
void Cercle :: affichage()
{
    cout<<"Rayon "<<rayon<<endl;
    cout<<"Perimetre "<<perimetre()<<endl;
    cout<<"Surface "<<surface()<<endl;
}
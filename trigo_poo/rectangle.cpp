#include <iostream>
#include "rectangle.h"
using namespace std;
Rectangle :: Rectangle(float l,float L)
{
    longeur=l;
    largeur=L;
    cout<<"Constucteur appele"<<endl;
}
float Rectangle :: perimetre()
{
    return 2*(longeur*largeur);
}
float Rectangle :: surface()
{
    return longeur*largeur;
}
Rectangle::~Rectangle()
{
    cout<<"Destructeur appele"<<endl;
}
void Rectangle :: affiche()
{
    cout<<"longeur "<<longeur<<endl;
    cout<<"Largeur "<<largeur<<endl;
    cout<<"Perimetre "<<perimetre()<<endl;
    cout<<"Surface "<<surface()<<endl;
}

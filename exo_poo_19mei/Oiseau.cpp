#include <iostream>
#include "Oiseau.h"
using namespace std;

Oiseau::Oiseau() {}
Oiseau::~Oiseau() {}
void Oiseau::decoler()
{
    cout << "Un oiseau s'envole " << endl;
}
void Oiseau::atterir()
{
    cout << "Un oiseau se pose " << endl;
}
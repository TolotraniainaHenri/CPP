#include <iostream>
#include "Animal.h"
using namespace std;

Animal::Animal() {}
Animal::~Animal() {}

void Animal::manger()
{
    cout << "L'animal mange" << endl;
}
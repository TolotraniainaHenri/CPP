#include <iostream>
#include "Chat.h"
using namespace std;
Chat::Chat() {}
Chat::~Chat() {}

void Chat::crier()
{
    cout << "Un chat fait: Miao! Miao!" << endl;
}
void Chat::chasse()
{
    cout << " Un chat chasse une petite souris" << endl;
}
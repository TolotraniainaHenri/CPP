#ifndef CHAT_H
#define CHAT_H
#include "Animal.h"

class Chat : public Animal
{
public:
    Chat();
    ~Chat();
    void crier() override;
    void chasse() override;
};

#endif
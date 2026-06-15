#ifndef CHIEN_H
#define CHIEN_H
#include "Animal.h"

class Chien : public Animal
{
public:
    Chien();
    ~Chien();
    void crier() override;
    void chasse() override;
};
#endif

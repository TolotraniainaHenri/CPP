#ifndef ANIMAL_H
#define ANIMAL_H

class Animal
{
public:
    Animal();
    ~Animal();
    void manger();
    virtual void crier() = 0;
    virtual void chasse() = 0;
};
#endif

#ifndef VOLANT_H
#define VOLANT_H

class Volant
{
public:
    Volant();
    ~Volant();
    virtual void atterir() = 0;
    virtual void decoler() = 0;
};
#endif
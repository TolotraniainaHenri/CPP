#ifndef OISEAU_H
#define OISEAU_H
#include "Volant.h"

class Oiseau : public Volant
{
public:
    Oiseau();
    ~Oiseau();
    void atterir() override;
    void decoler() override;
};
#endif

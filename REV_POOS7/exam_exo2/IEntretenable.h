#ifndef IENTRE_H
#define IENTRE_H

class IEntretenable {
    public : virtual ~IEntretenable();
            virtual void effectuerEntretient() = 0;
};
#endif 
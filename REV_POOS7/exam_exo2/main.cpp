#include <iostream>
#include <vector>
#include "Cammion.h"
#include "Voiture.h"
#include "Vehicule.h"
#include "IEntretenable.h"
using namespace std;
int main(){
    cout << " ============== Construction de voiture et camion=============== " << endl;
    vector <Vehicule * >  vehicules ;
    vehicules.push_back(new Voiture( "9556-TVA", 7000, 5));
    vehicules.push_back(new Voiture( "3456_TBK" , 8000, 9));
    // vehicules.push_back(new Cammion( "1264-JKL", 9000, 10));


    cout << " ========= Utilisation ====================== "<<endl;
    for(Vehicule * v : vehicules){
       cout << v->getImmatriculation()<<endl;
       cout<<  v->calculerPrixLocation() << endl;
    //    v->effectuerEntretient();
       
    }
    for (Vehicule *v : vehicules)
    {
        delete v;
    }

 return 0;
}
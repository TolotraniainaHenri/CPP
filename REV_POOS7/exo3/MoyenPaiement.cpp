#include <iostream>
#include "MoyenPaiement.h"
using namespace std ;
MoyenPaiement::MoyenPaiement(double montant, string reference ){
    this->montant = montant;
    this->reference = reference;
}
MoyenPaiement::~MoyenPaiement(){
  cout<< "Destruction de MoyenPaiement" << endl;
}
void  MoyenPaiement::executerPaiement(){
    cout<< " Execution de Paiment, de Reference : " << reference << endl;
    if(valider()){
            traiterPaiement();
    }else{
        cout<< "Erreurs: Paiement invalide!"<< endl;
    }
}

#include <iostream>
#include "PaiementCarte.h"
using namespace std;
PaiementCarte::PaiementCarte(double montant, string reference , string numeroCarte):MoyenPaiement(montant,reference){
 this->numeroCarte=numeroCarte;
}
PaiementCarte::~PaiementCarte(){
    cout<<"Destruction de PaiementCarte"<<endl;
}
bool PaiementCarte::valider(){
    if(numeroCarte.length() == 16){
        return true;
    }else{
        return false;
    }
}
void PaiementCarte::traiterPaiement(){
    cout<<"Debit de ["<< montant <<"] sur la carte numero ["<< numeroCarte <<"]"<< endl;
}
 
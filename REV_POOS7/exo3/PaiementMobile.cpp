#include <iostream>
#include "PaiementMobile.h"
using namespace std;

PaiementMobile::PaiementMobile( double montant, string reference , string numeroTelephone):MoyenPaiement(montant, reference){
    this->numeroTelephone=numeroTelephone;
}
PaiementMobile::~PaiementMobile(){
    cout<<"Destruction de PaimentMobile"<<endl;
}
 bool PaiementMobile::valider(){
    if(numeroTelephone.substr(0,2) == "03" && numeroTelephone.length()== 10){
        return true;
    }else{
        return false;
    }
 }
void PaiementMobile::traiterPaiement(){
    cout<<"Envoie de le demande de confirmation au NumeroTelephone ["<<numeroTelephone<<"] pour un montant "<< montant << "Ar"<<endl;
}

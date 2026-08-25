#include <iostream>
#include "MoyenPaiement.h"
#include "PaiementCarte.h"
#include "PaiementMobile.h"
using namespace std;
int main(){
    int choix;
    string continuer;
    string reference, numeroTelephone;
    double montant;
    MoyenPaiement* payement[3];
    while(true){
        cout<<" ======= Menu de Paiement ======="<<endl;
        cout<<"1. Paiement par Carte"<<endl;
        cout<<"2. Paiement par Mobile"<<endl;
        cout<<"3. Quitter"<<endl;
        cout<<"Choisissez une option: ";
        cin>>choix;
        switch(choix){
            case 1:
                {
                    string reference, numeroCarte;
                    cout<<"Entrez le montant: ";
                    cin>>montant;
                    cout<<"Entrez la reference: ";
                    cin>>reference;
                    cout<<"Entrez le numero de carte (16 chiffres): ";
                    cin>>numeroCarte;
                    payement[0] = new PaiementCarte(montant, reference, numeroCarte);
                    payement[0]->executerPaiement();
                    delete payement[0];
                }
                break;
            case 2:
                {
                    cout<<"Entrez le montant: ";
                    cin>>montant;
                    cout<<"Entrez la reference: ";
                    cin>>reference;
                    cout<<"Entrez le numero de telephone (10 chiffres) : ";
                    cin>>numeroTelephone;
                    payement[1] = new PaiementMobile(montant, reference, numeroTelephone);
                    payement[1]->executerPaiement();
                    delete payement[1];
                }
                break;
            case 3:
                cout<<"Au revoir!"<<endl;
                exit(0);

            default:
                cout<<"Option invalide. Veuillez reessayer."<<endl;

        }
        cout<< "Apuiez sur une touche pour continuer..."<<endl;
         cin.ignore(),
         cin.get();
    }
  
//     payement[0]=new PaiementCarte( 20000, "REF104", "123456781234567");
//     payement[1]=new PaiementMobile(30000, "REF123", "0346046026");
//     payement[2]=new PaiementMobile(40000, "REF145", " 03434444");

//    for(int i=0; i<3; i++){
//         payement[i]->executerPaiement();
//     }

//    for(int i=0; i<3; i++){
//         delete payement[i];
//     }
   
}
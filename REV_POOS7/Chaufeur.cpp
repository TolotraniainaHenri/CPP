#include <iostream>
#include "Chaufeur.h"
using namespace std;
Chaufeur::Chaufeur(string nom, int age, string numPermis, vector <string> categoriePermis, Moto* moto, Camion* camion):Personne(nom, age),peutConduire(false){
    this->numPermis=numPermis;
    this->categoriePermis=categoriePermis;
    this->moto=moto;
    this->camion=camion;
}
Chaufeur::~Chaufeur()
{
}
void Chaufeur::sepresenter(){
     Personne::sepresenter();   // Redefinition 
     cout<< "Num permis " << numPermis << ", de categorie Permis :"<<endl;
     for (int i=0; i< categoriePermis.size(); i++){
        cout << categoriePermis[i] << endl;
     }
}

void Chaufeur:: faireTest(){
      if(age >= 17 ){
        peutConduire = true;
      }else{
        peutConduire = false;
      }
}  
void Chaufeur::conduire(){
    if(peutConduire){
        for (int i=0; i< categoriePermis.size(); i++){
            if (categoriePermis[i]=="A" || categoriePermis[i]=="B"){
                cout<< "Chaufeur: " << nom << " peut conduire de  :" << moto->afficheInfo() <<endl;
            }else if (categoriePermis[i]=="C" || categoriePermis[i]=="D" || categoriePermis[i]=="E" ) {
                cout << " Le chaufeur : "<< nom << "peut conduire de : " << camion->afficheInfo() <<endl;
            }
        }
      }
    else {
        cout<< "Le chaufeur : " << nom << " Ne peut pas conduire,c'est interdit" << endl;
    }
}  
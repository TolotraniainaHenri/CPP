#include <iostream>
#include <vector>
#include "Moteur.h"
#include "Camion.h"
#include "Moto.h"
#include "Vehicule.h"
#include "Personne.h"
#include "Chaufeur.h"
using namespace std;
int main(){
    cout <<"============= Creation de moteur ============= "<< endl;
    Moteur *moteurMoto =  new Moteur("Essence", 120);
    Moteur *moteurCamion = new Moteur("Diesel", 400);
    moteurCamion->demmarer();
    moteurMoto->demmarer();

    cout << "============ Creation de vehicule ============== "<< endl;
    Moto* moto = new Moto("Honda" , "XF34", 2024, moteurMoto);
    Camion* camion= new Camion("Volvo", "34DF", 2022, moteurCamion,20);
    
    cout << " ============  Utilisation de moto ============ " << endl;
    moto->demmarer();
    moto->faireWheelie();
    moto->sePencheVirage();
    cout << moto->afficheInfo() << endl;
    moto->arreter();
     
    

   cout << " ========= Utilisation de Camion ============ " << endl;
   camion->demmarer();
   camion->arreter();
   cout << camion->afficheInfo() << endl;
   camion->faireChargement(10);
   camion->verifierChargement(10);

   

    cout << " ============ Creation de Chaufeur ============ " << endl;
    vector <string> PermisMoto = {"A", "B"};
    vector <string> PermisCamion = {"C", "D", "E"};
    Chaufeur* henri =new  Chaufeur( "Henri ", 26, "df3444", PermisCamion , moto, camion);
           henri->sepresenter();
           henri->faireTest();
           henri->conduire();  

           delete henri;  
           delete camion;
           delete moto;
    cout << " ==============   Fin de demonstration ============ " << endl;
          
}

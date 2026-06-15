#include <iostream>
#include <vector>
#include "Vehicule.h"
#include "Moteur.h"
#include "Personne.h"
#include "Moto.h"
#include "Camion.h"
#include "Chauffeur.h"
using namespace std;
int main()
{
    cout << "1===========Creation des Moteurs============" << endl;
    Moteur moteurMoto = Moteur();
    Moteur moteurCamion = Moteur();

    moteurMoto.setType("Essence");
    moteurMoto.setPuissance(88);
    moteurCamion.setType("Diesele");
    moteurCamion.setPuissance(800);

    cout << moteurMoto.demmarrer() << endl;
    cout << moteurCamion.demmarrer() << endl;
    cout << moteurMoto.arreter() << endl;
    cout << moteurCamion.arreter() << endl;

    cout << "2================Creation des vehuciles============" << endl;
    Moto moto1 = Moto("HONDA", "MY-45", 2016, &moteurMoto);
    Moto moto2 = Moto("Haojue", "WTX-67", 2015, &moteurMoto);
    Camion camion1 = Camion("Volvo", "Mada-X23", 2026, &moteurCamion, 50);

    cout << moto1.afficheInfo() << endl;
    cout << moto2.afficheInfo() << endl;
    cout << camion1.afficheInfo() << endl;

    cout << "3===============Utilisation de Moto===============" << endl;
    cout << moto1.demmarer() << endl;
    cout << moto1.faireWheelie() << endl;
    cout << moto1.klaxonner() << endl;
    cout << moto1.sePencheVirage() << endl;
    cout << moto1.arreter() << endl;

    cout << "3===============Utilisation de Camion===============" << endl;
    camion1.faireChargement(15);
    cout << camion1.VerifierChargement(15) << endl;
    cout << camion1.demmarer() << endl;
    cout << camion1.faireFreinMoteur() << endl;
    cout << camion1.arreter() << endl;

    cout << "=====================Utilisation de chauffeur========= " << endl;
    Personne personneSimple("Jean", "RANDRIA", 28);
    cout << personneSimple.sePesenter() << endl;

    vector<string> permisMoto = {"A", "B"};
    vector<string> permisCamion = {"C", "D"};
    vector<string> permisMoto1 = {"A"};

    Chauffeur Henri("Henri", "RABESIHARISON", 26, "A17011", 3, permisMoto);
    Chauffeur Rapata("Rapata", "KOTOBE", 47, "BT4756", 12, permisCamion);
    Henri.sePesenter();
    Rapata.sePesenter();

    return 0;
}
#include <iostream>
#include <vector>
#include "Personne.h"
#include "Moteur.h"
#include "Moto.h"
#include "Camion.h"
#include "Chauffeur.h"

using namespace std;

int main()
{
    cout << "\n========== DÉMONSTRATION POO C++ ==========\n"
         << endl;

    // 1. Création des moteurs
    cout << "--- 1. CRÉATION DES MOTEURS ---" << endl;
    Moteur moteurMoto("Essence", 95, 600);
    Moteur moteurCamion("Diesel", 420, 8500);
    Moteur moteurMoto2("Électrique", 80, 0);

    cout << "✅ " << moteurMoto.demarrer() << endl;
    cout << "✅ " << moteurCamion.demarrer() << endl;
    cout << endl;

    // 2. Création des véhicules
    cout << "--- 2. CRÉATION DES VÉHICULES ---" << endl;
    Moto moto1("Yamaha", "MT-07", 2022, &moteurMoto, false);
    Moto moto2("Harley", "Electra", 2021, &moteurMoto2, true);
    Camion camion("Volvo", "FH16", 2023, &moteurCamion, 25, 3);

    cout << moto1.afficherInfos() << endl
         << endl;
    cout << moto2.afficherInfos() << endl
         << endl;
    cout << camion.afficherInfos() << endl
         << endl;

    // 3. Création des chauffeurs
    cout << "--- 3. CRÉATION DES CHAUFFEURS ---" << endl;
    Personne simple("Dupont", "Jean", 45);
    cout << "Personne simple : " << simple.sePresenter() << endl;
    cout << simple.marcher() << endl
         << endl;

    vector<string> permisMoto = {"A", "B"};
    vector<string> permisCamion = {"C", "B"};
    vector<string> permisMoto2 = {"A"};

    Chauffeur sophie("Martin", "Sophie", 32, "B123456", 8, permisMoto);
    Chauffeur philippe("Bernard", "Philippe", 48, "C789012", 15, permisCamion);
    Chauffeur thomas("Dubois", "Thomas", 28, "D345678", 3, permisMoto2);

    cout << sophie.sePresenter() << endl;
    cout << philippe.sePresenter() << endl;
    cout << thomas.sePresenter() << endl
         << endl;

    // 4. Associations chauffeur ↔ véhicule
    cout << "--- 4. ASSOCIATIONS ---" << endl;
    moto1.assignerChauffeur(&sophie);
    camion.assignerChauffeur(&philippe);
    moto2.assignerChauffeur(&thomas);
    cout << endl;

    // 5. Utilisation des véhicules
    cout << "--- 5. UTILISATION ---" << endl;

    cout << "\n🏍️ MOTO YAMAHA :" << endl;
    cout << moto1.demarrer() << endl;
    cout << moto1.faireWheelie() << endl;
    cout << moto1.sePencheDansLeVirage() << endl;
    cout << moto1.klaxonner() << endl;
    cout << moto1.arreter() << endl;

    cout << "\n🚛 CAMION VOLVO :" << endl;
    cout << camion.demarrer() << endl;
    camion.charger(15);
    camion.charger(12); // Devrait dépasser
    cout << camion.verifierChargement() << endl;
    camion.decharger(10);
    cout << camion.activerFreinMoteur() << endl;
    cout << camion.arreter() << endl;

    // 6. Actions des chauffeurs
    cout << "\n--- 6. ACTIONS DES CHAUFFEURS ---" << endl;
    cout << sophie.conduire() << endl;
    cout << philippe.conduire() << endl;
    cout << thomas.conduire() << endl;
    cout << sophie.prendreLaParole("J'adore les virées en moto !") << endl;

    // 7. Polymorphisme (tableau de véhicules)
    cout << "\n--- 7. POLYMORPHISME ---" << endl;
    Vehicule *vehicules[] = {&moto1, &moto2, &camion};

    for (int i = 0; i < 3; i++)
    {
        cout << "🔹 " << vehicules[i]->getMarque()
             << " - Démarrage : " << vehicules[i]->demarrer() << endl;
    }

    // 8. Nettoyage
    cout << "\n--- 8. NETTOYAGE ---" << endl;
    moto1.retirerChauffeur();
    camion.retirerChauffeur();
    moto2.retirerChauffeur();

    cout << "\nAprès nettoyage :" << endl;
    cout << sophie.sePresenter() << endl;
    cout << philippe.sePresenter() << endl;
    cout << thomas.sePresenter() << endl;

    cout << "\n========== FIN DE LA DÉMONSTRATION ==========\n"
         << endl;

    return 0;
}
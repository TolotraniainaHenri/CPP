#include <iostream>
#include "Personne.h"
#include "Maison.h"
#include "Garage.h"
#include "Animal.h"
#include "Chat.h"
#include "Chien.h"
#include "Volant.h"
#include "Oiseau.h"
using namespace std;
int main()
{
    // Surcharge
    cout << "========= Objet Personne ==============" << endl;
    Personne p1 = Personne();
    p1.setAge(35);
    p1.setNom("Rakoto");
    p1.sePresenter();
    cout << p1.getNom() << " de taille: " << p1.sePresenter(1.5) << endl;
    cout << endl;

    // Redefinition
    cout << "============ Objet Garage ================" << endl;
    Garage g1(&p1, "Blanche", "Beton", "Automobile");
    g1.description();
    cout << endl;

    // Class Abstraite  (Il faut utiliser la methode abstraite de class mere, Tsy maintsy)
    cout << "=============== Objet Chat et Chien =============" << endl;
    Chat chat = Chat();
    Chien chien = Chien();
    chat.chasse();
    chien.crier();
    cout << endl;

    // Utisation d'Interface (Tous les methodes sont abstraites)

    cout << " ================ Objet Oiseau ==================" << endl;
    Oiseau o = Oiseau();
    o.decoler();
    o.atterir();

    return 0;
}
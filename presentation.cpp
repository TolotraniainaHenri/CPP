#include <iostream>
using namespace std;

class Personne
{
private:
    string nom;
    string prenom;
    int age;

public:
    Personne();
    ~Personne();
    string getNom();
    string getPrenom();
    int getAge();
    void setNom(string nom);
    void setPrenom(string prenom);
    void setAge(int age);
    void presenter();
};
Personne ::Personne()
{
    nom = "vide";
    prenom = "vide";
    age = 0;
    cout << "Constructeur par defaut appele" << endl;
}
Personne::~Personne()
{
    cout << "Destructeur de nom " << nom << " " << prenom << " " << "age " << age << "appele" << endl;
}

string Personne::getNom()
{
    return nom;
}
string Personne::getPrenom()
{
    return prenom;
}
int Personne ::getAge()
{
    return age;
}

void Personne::setNom(string nom)
{
    this->nom = nom;
}
void Personne::setPrenom(string prenom)
{
    this->prenom = prenom;
}
void Personne ::setAge(int age)
{
    this->age = age;
}

void Personne ::presenter()
{
    cout << "Je m'appele " << nom << " " << prenom << endl;
    cout << "J'ai " << age << "ans" << endl;
}
int main()
{
    // creation d'un objet avec de constructeur non parametre
    Personne p1 = Personne();
    Personne *p2 = new Personne();

    // utilisation de setters (mutateur) pour initiliser l'objet
    p1.setNom("RABESIHARISON");
    p1.setPrenom("Tolotraniana Henri");
    p1.setAge(26);

    p2->setNom("RAKOTONIRINA");
    p2->setPrenom("Fanojo");
    p2->setAge(14);

    // affichage avec le getters
    cout << "--------Personne 1 SANS pointer-------- " << endl,
        cout << "Nom :" << p1.getNom() << endl;
    cout << "Prenom :" << p1.getPrenom() << endl;
    cout << "Age :" << p1.getAge() << endl;
    cout << endl;

    cout << "--------Personne 2 AVEC pointer--------- " << endl;
    cout << "Nom :" << p2->getNom() << endl;
    cout << "Prenom :" << p2->getPrenom() << endl;
    cout << "Age :" << p2->getAge() << endl;
    cout << endl;

    // presentation complet
    cout << "Presentation complet" << endl;
    p1.presenter();
    p2->presenter();

    return 0;
}

/*
//---------------------------------------HERITAGE ---------------------------------- 01

#include <iostream>
using namespace std;

//class de base 
class Animal
{
protected : string nom;    
private:
public:
    Animal(string n);
    ~Animal();
    void parler();
};

Animal::Animal(string n)
{
    nom = n ;
    cout <<"Constructeur class Animal est appele "<<endl;
}

Animal::~Animal()
{
    cout <<"Destructeur class Animal est appele "<<endl;
}

void Animal :: parler (){
    cout << "L'animal fait un son" << endl;
}

//class derivee
class Chien : public Animal {
public : Chien (string n):Animal(n){};
          ~Chien ();
         void aboyer();
};

void Chien :: aboyer(){
    cout << nom << "\n oh! oh! "<<endl;
}

Chien :: ~Chien(){
    cout << "Destructeur de class chient est appele"<<endl;
};

int main (){

    Chien n("Brouche");

    n.parler();
    n.aboyer();

    return 0;

}
//----------------------------------------HERITAGE AVEC REDEFINITION (override) -----------------------------02
#include  <iostream>
using namespace std;

class Animal
{
private:
public:
    Animal();
    ~Animal();
   virtual void parler();
};

Animal :: Animal()
{
}

Animal :: ~Animal()
{
}
void Animal :: parler (){
    cout << "Son d'animal "<< endl;
}

class Chat : public Animal
{
private:
public:
    Chat (){ cout << "Consteur de Chat "<<endl;}
    ~Chat (){ cout << "Destructeur de Chat" <<endl;}
    void parler () override { cout << " Miaou !!" <<endl;}
};
int main(){
    Chat c;

    c.parler();
    
    return 0;
}
    
//----------------------------------------MASQUAGE (NAME HIDING)-----------------------------------------------03

#include <iostream>
using namespace std;

class Base
{
private:
protected:
public:
    Base(){};
    ~Base(){};
    void affiche (){ cout << " Base"<< endl;}
};

class Derivee : public Base {
    private:
    protected:
    public: Derivee(){};
            ~Derivee(){};
            void affiche (){ cout << " Derivee" << endl;} // masque la foction de Base 
};

int main (){
    Derivee d;

    d.affiche(); // appele derivee : le prioritaire est le' affiche ' de la methode derivee

    return 0;
}
*/
//-----------------------------------MASQUAGE AVEC SURCHARGE (Important)On utilise : using ----------------------------------------------- 04
#include <iostream>
using namespace std; 

class Base {
    private:
    public:
    Base(){};
    ~Base(){};
    void affiche(int x ){ cout <<x<<endl;}
};

class  Derivee : public Base
{
private:
protected:
public:
     Derivee(){};
    ~ Derivee(){};

   using Base :: affiche;  // Tres important si on veut utiliser le methode 'affiche 'dans le base

    void affiche(){ cout << " Sans parametre " <<endl;}
};
int main(){
    Derivee d;

    d.affiche(5);  // ===> 5 

    return 0;
}

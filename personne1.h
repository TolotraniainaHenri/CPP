#include <string>
using namespace std;

class Personne1
{
private:
     string nom;
     string prenom;
     string Age;
    
public:
    Personne1();
    ~Personne1();
     string getNom();
    string getPrenom();
    int getAge();
  
    
    void setNom(string nom);
    void setPrenom(string prenom);
  
    void setAge(int Age);
    void presenter();
};

Personne1::Personne1(/* args */)
{
}

Personne1::~Personne1()
{
}


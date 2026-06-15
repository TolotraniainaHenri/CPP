#include <string>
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
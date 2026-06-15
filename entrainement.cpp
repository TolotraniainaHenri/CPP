//..................................................................................HELLO!..................................1
/*#include <iostream> //Input Output Stream ou bien Flux d entree-sortie
#include <cstdio>
int main()
{
    std::cout << "Bonjour" << std ::endl;
    printf("Hello!");
    return 0;
}*/

/*
#include <iostream>
#include <conio.h>
using namespace std; // importation de l' espace de nom
int main()
{
    double x, y;
    cout << "X:";
    cin >> x;
    cout << "Y:";
    cin >> y;
    cout << "x * y= " << x * y << endl;
    getch(); // fonction de la bibliotheque C sont toujour utilisables
}
*/
/*
#include <iostream>
using namespace std;

namespace USTOMB
{
    void afficher_adresse()
    {
        cout << "HENRI" << endl;
        cout << "2F Andraisoro Tana " << endl
             << "Ambato" << endl;
    }
    void afficher_coordonnees_completes()
    {
        afficher_adresse();
        cout << "Tel:034 60 460 26 \n";
    }
}
int main()
{
    USTOMB::afficher_coordonnees_completes;
    return 0;
}
*/
/* ............................... ENTREES / SORTIES EN C++............................................................2
#include <iostream> //Standar C++
using namespace std;

int main()
{
    int val1, val2;
    cout << "Entrer deux entiers :" << endl;
    cin >> val1 >> val2;

     cout << "valeur entrees" << val1 << "et" << val2 << endl;  //endl :retour a la ligne et le vidange le tampon ou on peut utiliser '\t','\n'
     cout << "val1 + val2 = " << val1 + val2 << endl;

    cout << "valeur entrees" << val1 << "et" << val2 << "\n"
         << "val1 + val2 = " << val1 + val2 << endl;
    return 0;
}
*/

/*..............................BIBLIOTHEQUE iomanip..................................................................3
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int i = 1234;
    float pi = 3.1412;
    cout << "|" << setw(4) << setfill('*') << hex << i << "|" << endl
         << "|" << setw(4) << setprecision(5) << pi << "|" << endl;

    return 0;
}

*/
//.................................... Declaration de variable / Constante.............................................4
/*
#include <iostream>
using namespace std;
int main()
{
     string nom;
     int nombreamis, a(2), b(4);
     float x(2.33), y(21.6);
     string prenom("Henri");
     cout << x << "\t" << y << "\t" << prenom << endl;
     cin >> nom;
     cout << nom;

    bool estAdmis(true);
    const char c('a');
    const int x(12);
    const double pi(3.14);
    const string motDePasse("pass_2026");
    cout << c << "\t" << x << "\t" << pi << "\t" << motDePasse << endl;
}*/
/*...................................................ENUMERATION..........................................................5
#include <iostream>
using namespace std;
int main()
{
    enum
    {
        Rouge,
        Bleu,
        Noir,
        Blanche
    };
    cout << Rouge;
    cout << Bleu;
    cout << Noir;
    cout << Blanche;
    // equivalent a :
    // const int Rouge=0;
    // const int Bleu=1;
    // const int Noir=2;
    // const int Blanche=3;
}
*/
/*..................................................Fait reference........................................................6
#include <iostream>
using namespace std;
int main()
{
    int i(5);
    int &j(i); // 'j' fait reference a 'i'
    int k = j;
    cout << "Valeur de i: " << i << "||" << "Valeur de j: " << j << "||" << "valeur de k: " << k << endl;
    j = j + 2;
    k = i;
    cout << "valeur de j: " << j << "||" << "valeur de k: " << k << endl;


    return 0;
}
*/
/*................................................ Variable deja declare dans une autre fichier.cpp ou module.cpp.........7
#include <iostream>
using namespace std;

int main()
{
    extern float maxCapacity; // Declaration
    float limit = maxCapacity * 0.90;
    cout << "limit vaut : " << limit << endl;
    return 0;
}
*/
/*.................................................TABLEAU.................................................................8
#include <iostream>
using namespace std;
int main()
{
    const int nbr = 10;                    // Si on fait: int nbr;  float tab[nbr]=... ,ERROR:La valeur de nbr est inconue
    float tab[nbr] = {12, 23, 2, 5};
    cout << " tab 0: " << tab[0] << endl;
    return 0;
}

*/
/*......................................Definition de nouveaux Types : typedef ...........................................9
#include <iostream>
using namespace std;
int main()
{
    typedef double Angle;
    Angle rotation = 180.12;
    Angle X(12.5);
    cout << "Rotation : " << rotation << endl;
    cout << "X : " << X << endl;
    return 0;
}
*/
/* ......................................Condition : if ..................................................................10
#include <iostream>
using namespace std;
int main()
{
    float a;
    cout << " Entrer a: ";
    cin >> a;
    if (a > 0)
        cout << a << " est positif " << endl;
    else if (a == 0)
        cout << a << " est nul " << endl;
    else
        cout << a << " est negatif";

    return 0;
}
*/
/*....................................Condition : switch ................................................................11
#include <iostream>
using namespace std;
int main()
{
    int a;
    cout << "Entrer a : " << endl;
    cin >> a;
    switch (a)
    {
    case 1:
        cout << "Vous avez cliquez " << a << endl;
        break;
    case 2:
        cout << "Vous avez cliquez " << a << endl;
        break;

    default:
        cout << "Vous avez perdue !" << endl;
    }
}
*/
/*.....................................................Boucle : for / while..............................................12
#include <iostream>
using namespace std;
int main()
{
    for (int compteur = 1; compteur <= 10; compteur++)
    {
        cout << compteur << "\t";
    }
    return 0;
    int compteur(1);
    while (compteur < 10)
    {
        cout << compteur << endl;
        compteur++;
    }
    return 0;
}
*/
/*.....................................................FONCTION.......................................................... 13
include <iostream>
using namespace std;
void somme(int a);
int main()
{
    int n = 2;
    cout << "n= " << n << endl;
    somme(n);
    cout << "n= " << n << endl;
    return 0;
}
void somme(int a)
{
    cout << "-----------------------" << endl;
    a = a + 3;
    cout << "a= " << a << endl;
    cout << "-----------------------" << endl;
}
::::::::::::::::Resultat::::::::::::::::::::::
n= 2
-----------------------
a= 5
-----------------------
n= 2

*/
/*......................................................Passage par references............................................14
#include <iostream>
using namespace std;
void somme(int &);  //On ajout le reference au niveau de prototype
int main()
{
    int n = 2;
    cout << "n= " << n << endl;
    somme(n);
    cout << "n= " << n << endl;
    return 0;
}
void somme(int &a)
{
    cout << "-----------------------" << endl;
    a = a + 3;
    cout << "a= " << a << endl;
    cout << "-----------------------" << endl;
}
::::::::::::::::::::::RESULTAT:::::::::::::::::::::::
    n= 2
-----------------------
a= 5
-----------------------
n= 5
*/
/*......................................................Passage par address (pointeur)....................................15
#include<iostream>
using namespace std;
void somme(int *); // On ajout l'etoile au niveau de prototype
int main()
{
    int n = 2;
    cout << "n= " << n << endl;
    somme(&n);
    cout << "n= " << n << endl;
    return 0;
}
void somme(int *a)
{
    cout << "-----------------------" << endl;
    *a = *a + 3;
    cout << "adresse de n= " << a << "\t valeur de n= " << *a << endl;
    cout << "-----------------------" << endl;
}
::::::::::::::::::RESULTAT::::::::::::::::::::::::.....
n= 2
-----------------------
adresse de n= 0x61ff0c   valeur de n= 5
-----------------------
n= 5
*/
/*...............................................TAB DYNAMIQUE  #inlude <vector> ............vector <type> nomDuTableau(taille);....16
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int const tailleTab(10);
    // Declaration du tableau
    vector<int> tab(tailleTab);

    // Remplissage de tabeau
    for (int i = 0; i < tailleTab; i++)
    {
        cout << "tab [" << i << "] =";
        cin >> tab[i];
        cout << endl;
    }
    cout << "Voici le vecteur" << endl;
    for (int i = 0; i < tailleTab; i++)
    {
        cout << "tab [" << i << "] =" << tab[i] << endl;
    }
    return 0;
}
*/
/*...............................................Fonction push_back()................................................................17

#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> tableau(3, 2); // Un tablea de 3 entier valant tous 2
    tableau.pop_back(8);   //On ajout une 4em case au tab qui contien la valeur 8
    for (int i = 0; i < 5; i++)
    {
        cout << "tableau [" << i << "]= " << tableau[i] << endl;
    }
    return 0;
}

*/
//.............................................Fontion pop_back()....................................................................18
/*    Qui sert pour supprimer une case de tableau   */
/*
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<vector<int> tab;
    for (int ligne = 0; ligne < tab.size(); ligne++)
    {
        tab[ligne].resize(4);
        for (int col = 0; col < 4; col++)
          {
              cout << "tab [" << ligne << "] = ";
              cin >> tab[ligne][col];
          }
}
}
*/
/*//..................................................Chaines .......................................................................19
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string chaine("Bonjour !");
    string T1 = "Salut 1";
    // modification de caractere
    chaine[2] = 'O'; // ou le dessus
    chaine.at(3) = 'N';
    // lecture
    cout << chaine << endl;
    cout << T1 << endl;
    cout << chaine[6] << endl;
    return 0;
}
*/
/*..................................................Concatenation de chaine........................................................20
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string t1, t2, t3;
    cout << "Tapez une chaine : " << endl;
    getline(cin, t1);
    cout << "Tapez une chaine : " << endl;
    getline(cin, t2); // getline :peut comporter un espace
    // t3 = t1 + t2;  //on peut utiliser ca
    t3 = t1.append(t2);
    cout << "voici la conctenation de deux chaines : " << t3 << endl;
    return 0;
}
 */
/*..................................................Longeur chaine : size()......................................................  21
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string t1;
    cout << "Tapez une chaine : " << endl;
    getline(cin, t1);
    cout << "Longeur de la chaine :" << t1.size();
    return 0;
}

*/
/*...................................................Suppression de chaine : erase() ..............................................22
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string t1;
    cout << "Tapez une chaine : " << endl;
    getline(cin, t1);
    cout << "la chaine contient : " << t1 << endl;
    t1.erase(); // Supprime tout le contenu de la chaine
    cout << "la chaine contient : " << t1 << endl;
    return 0;
}
*/
//......................................Extraire une partie de la chaine stockee dans une sting: substr()..........................23
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string chaine("1234Bonjour Henri");
    cout << chaine.substr(3) << endl;
    cout << chaine.substr(3, 5) << endl; // 5=nbr de caracter qu l'on veut afficher ,3 = numero de la chaine
    cout << chaine << endl;
    return 0;
}
/*.................................................ALOCATION D'UNE CASE MEMOIRE....................................................24
#include <iostream>
using namespace std;
int main()
{
    int *p = new int(2);
    cout << " p= " << p << "  *p= " << *p << endl;
    return 0;
}
::::::::::::::::::::::::Resltat::::::::::::::::::::::::
p= 0xfc6f08  *p= 2
*/
/*................................................. Allocation dynamique de tableau unidimensionl..................................25
#include <iostream>
using namespace std;
int main()
{
    int *data = new int[10];
    for (int i = 0; i < 10; i++)
    {
        cout << "data" << i << "=";
        cin >> data[i];
    }
    cout << "Remplissage de tab" << endl;
    for (int i = 0; i < 10; i++)
    {
        cout << "data [" << i << "] =" << data[i] << endl;
    }
    return 0;
}
*/
/*..................................................Allocation dynamique de tableau bidimentionnel................................26
#include <iostream>
using namespace std;
int main()
{
    int n, m;
    cout << "Entrer le nombre de ligne : ";
    cin >> n;
    cout << "Entrer le nombre de colonne : ";
    cin >> m;
    double **data = new double *[n];
    for (int j = 0; j < m; j++)
    {
        data[j] = new double[n];
    }
    cout << "remplissage de Mat" << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << "data[" << i << "][" << j << "] =";
            cin >> data[i][j];
        }
    }
    cout << "Voici la matrice " << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << data[i][j] << "\t";
        }
        cout << endl;
    }
    cout << "Delete allocation :" << endl;
    for (int i = 0; i < m; i++)
    {
        delete[] data[i];
        delete[] data;
    }
    return 0;
}
*/
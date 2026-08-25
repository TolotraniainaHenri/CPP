#include <iostream>
using namespace std;
int main(){
    string str = "Bonjour tous le monde";
    cout << str << endl;
    cout<< str.length() << endl; //==>  23
    cout<< str.empty() << endl;  // ==> 0
     //str.clear();            // effacer tous
    cout<< str.front() << endl; // ==>  B4
    cout<< str.back() << endl; //  ==>  e
    cout<< str.append("!") << endl; // =>  Bonjour tous le monde!
    // cout<<str.push_back('!') << endl;  Tsy mety 
    cout<< str.find("onj") << endl;   // => 1 , Premier position de la sous-chaîne "onj" , return string::npos  if not found
    cout<< str.substr(0, 5) << endl;  // ==> Bonjo   0=position de départ, 5=longueur de la sous-chaîne
    cout<< str.compare("Bonjour") << endl;  // 0 si les deux chaînes sont égales, <0 si str est inférieur à "Bonjour", >0 si str est supérieur
    cout<< str.erase(0, 5) << endl;   //==> ur tous le monde!    0=position de départ, 5=longueur de la sous-chaîne à effacer
    cout<< str.insert(0, "HelloBE") << endl; //==> HelloBEur tous le monde! tous le monde!  0=position de départ, "Hello"=chaîne à insérer
    return 0;
}
/*
#include <cctype>
int main() {
char c = 'a';

toupper(c); // A
tolower(c); // a
}
// =============================== pour convertir un string en int ou double ================= 
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "123";

    int n = stoi(s);

cout << n;    // "123" devient 123

string s = "12.5";

double n = stod(s);

cout << n;  // "12.5" devient 12.5
}
//===================== Dicsonaire de string =========================

| Conversion             | Fonction  |
| ---------------------- | --------- |
| `string → int`         | `stoi()`  |
| `string → long`        | `stol()`  |
| `string → long long`   | `stoll()` |
| `string → float`       | `stof()`  |
| `string → double`      | `stod()`  |
| `string → long double` | `stold()` |

*/
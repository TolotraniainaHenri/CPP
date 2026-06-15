#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;

int main()
{
    string chaine = "12*23/999-77+12";
    vector<string> elements;
    string temp = "";

    for (char c : chaine)
    {
        if (c == '+' || c == '-' || c == '*' || c == '/')
        {
            if (!temp.empty())
            {
                elements.push_back(temp);
                temp.clear();
            }
            elements.push_back(string(1, c));
        }
        else
        {
            temp += c;
        }
    }
    if (!temp.empty())
    {
        elements.push_back(temp);
    }

    vector<string> calcul;
    // Affichage formaté
    for (size_t i = 0; i < elements.size(); i++)
    {
        cout << elements[i];
        if (i < elements.size() - 1)
        {
            cout << " | ";
        }
    }
    string a = "10";
    std::cout << std::endl;

    return 0;
}
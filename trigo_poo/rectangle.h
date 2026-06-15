class Rectangle
{
private:
    float longeur;
    float largeur;
public:
     Rectangle(float l,float L); //constructeur
    float perimetre();//Methode peri
    float surface();//Methode surf
    void affiche (); //Methode affiche
     ~Rectangle(); //Destructeur
};


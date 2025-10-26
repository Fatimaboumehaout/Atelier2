#include <iostream>
using namespace std;

class Complexe {
private:
    float re; 
    float im; 

public:

    Complexe(float r = 0, float i = 0) : re(r), im(i) {}

    
    void saisir() {
        cout << "Entrez la partie reelle : ";
        cin >> re;
        cout << "Entrez la partie imaginaire : ";
        cin >> im;
    }

  
    void afficher() const {
        if (im >= 0)
            cout << re << " + " << im << "i";
        else
            cout << re << " - " << -im << "i";
    }

  
    Complexe addition(const Complexe& c) const {
        return Complexe(re + c.re, im + c.im);
    }

  
    Complexe soustraction(const Complexe& c) const {
        return Complexe(re - c.re, im - c.im);
    }

   
    Complexe multiplication(const Complexe& c) const {
        return Complexe(re * c.re - im * c.im, re * c.im + im * c.re);
    }

   
    Complexe division(const Complexe& c) const {
        float denom = c.re * c.re + c.im * c.im;
        if (denom == 0) {
            cout << "Erreur : division par zero !" << endl;
            return Complexe(0, 0);
        }
        float r = (re * c.re + im * c.im) / denom;
        float i = (im * c.re - re * c.im) / denom;
        return Complexe(r, i);
    }

  
    bool egal(const Complexe& c) const {
        return (re == c.re && im == c.im);
    }
};


int main() {
    Complexe c1, c2, resultat;
    int choix;

    cout << "=== CALCUL SUR NOMBRES COMPLEXES ===" << endl;

    cout << "\nSaisissez le premier nombre complexe : " << endl;
    c1.saisir();

    cout << "\nSaisissez le second nombre complexe : " << endl;
    c2.saisir();

    do {
        cout << "\n========= MENU =========" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Soustraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Egalite" << endl;
        cout << "0. Quitter" << endl;
        cout << "========================" << endl;
        cout << "Entrez votre choix : ";
        cin >> choix;

        switch (choix) {
            case 1:
                resultat = c1.addition(c2);
                cout << "\nRésultat de l’addition : ";
                resultat.afficher();
                cout << endl;
                break;

            case 2:
                resultat = c1.soustraction(c2);
                cout << "\nRésultat de la soustraction : ";
                resultat.afficher();
                cout << endl;
                break;

            case 3:
                resultat = c1.multiplication(c2);
                cout << "\nRésultat de la multiplication : ";
                resultat.afficher();
                cout << endl;
                break;

            case 4:
                resultat = c1.division(c2);
                cout << "\nRésultat de la division : ";
                resultat.afficher();
                cout << endl;
                break;

            case 5:
                cout << "\nLes deux nombres complexes sont ";
                if (c1.egal(c2))
                    cout << "égaux." << endl;
                else
                    cout << "différents." << endl;
                break;

            case 0:
                cout << "\nFin du programme." << endl;
                break;

            default:
                cout << "Choix invalide !" << endl;
        }

    } while (choix != 0);

    return 0;
}
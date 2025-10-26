#include <iostream>
#include <string>
using namespace std;

class Voiture {
private:
    string marque;
    string modele;
    int annee;
    float kilometrage;
    float vitesse;

public:
  
    Voiture() {
        marque = "Inconnue";
        modele = "Inconnu";
        annee = 0;
        kilometrage = 0.0;
        vitesse = 0.0;
    }

  
    Voiture(string m, string mod, int a, float k, float v) {
        marque = m;
        modele = mod;
        annee = a;
        kilometrage = k;
        vitesse = v;
    }

    void accelerer(float valeur) {
        vitesse += valeur;
        cout << "La voiture accelere de " << valeur << " km/h. Vitesse actuelle : " << vitesse << " km/h." << endl;
    }

   
    void freiner(float valeur) {
        if (vitesse - valeur < 0)
            vitesse = 0;
        else
            vitesse -= valeur;
        cout << "La voiture freine de " << valeur << " km/h. Vitesse actuelle : " << vitesse << " km/h." << endl;
    }

    
    void afficherInfo() const {
        cout << "\n=== Informations sur la voiture ===" << endl;
        cout << "Marque : " << marque << endl;
        cout << "Modèle : " << modele << endl;
        cout << "Année : " << annee << endl;
        cout << "Kilométrage : " << kilometrage << " km" << endl;
        cout << "Vitesse actuelle : " << vitesse << " km/h" << endl;
    }

    void avancer(float distance) {
        kilometrage += distance;
        cout << "La voiture avance de " << distance << " km. Nouveau kilométrage : " << kilometrage << " km." << endl;
    }

  
    ~Voiture() {
        cout << "\nLa voiture " << marque << " " << modele << " est détruite." << endl;
    }
};


int main() {
   
    Voiture v1;
    v1.afficherInfo();

    
    Voiture v2("Toyota", "Corolla", 2020, 35000.5, 80);
    v2.afficherInfo();

  
    v2.accelerer(20);
    v2.freiner(50);
    v2.avancer(120.7);
    v2.afficherInfo();

    return 0;
}
#include <iostream>
#include <cmath>  
using namespace std;

class Vecteur3D {
private:
    float x, y, z;

public:
 
    Vecteur3D(float x_ = 0, float y_ = 0, float z_ = 0)
        : x(x_), y(y_), z(z_) {}

  
    void afficher() const {
        cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    }

   
    Vecteur3D sommeParValeur(const Vecteur3D& v) const {
        return Vecteur3D(x + v.x, y + v.y, z + v.z);
    }

   
    Vecteur3D* sommeParAdresse(const Vecteur3D* v) const {
        Vecteur3D* res = new Vecteur3D(x + v->x, y + v->y, z + v->z);
        return res;
    }

   
    Vecteur3D& sommeParReference(const Vecteur3D& v, Vecteur3D& result) const {
        result.x = x + v.x;
        result.y = y + v.y;
        result.z = z + v.z;
        return result;
    }

   
    float produitScalaire(const Vecteur3D& v) const {
        return x * v.x + y * v.y + z * v.z;
    }

    
    bool coincide(const Vecteur3D& v) const {
        return (x == v.x && y == v.y && z == v.z);
    }

   
    float norme() const {
        return sqrt(x * x + y * y + z * z);
    }

 
    static const Vecteur3D& normax(const Vecteur3D& v1, const Vecteur3D& v2) {
        if (v1.norme() >= v2.norme())
            return v1;
        else
            return v2;
    }
};

int main() {
   
    Vecteur3D v1(3, 4, 0);
    Vecteur3D v2(1, 2, 2);

    cout << "v1 = "; v1.afficher();
    cout << "v2 = "; v2.afficher();

   
    cout << "\n--- Somme par valeur ---" << endl;
    Vecteur3D v3 = v1.sommeParValeur(v2);
    v3.afficher();

   
    cout << "\n--- Somme par adresse ---" << endl;
    Vecteur3D* v4 = v1.sommeParAdresse(&v2);
    v4->afficher();
    delete v4; 

   
    cout << "\n--- Somme par référence ---" << endl;
    Vecteur3D result;
    v1.sommeParReference(v2, result);
    result.afficher();

   
    cout << "\nProduit scalaire = " << v1.produitScalaire(v2) << endl;

 
    cout << "\nLes deux vecteurs sont-ils identiques ? "
         << (v1.coincide(v2) ? "Oui" : "Non") << endl;

   
    cout << "\nNorme de v1 = " << v1.norme() << endl;
    cout << "Norme de v2 = " << v2.norme() << endl;

   
    cout << "\nLe vecteur ayant la plus grande norme est : ";
    Vecteur3D vmax = Vecteur3D::normax(v1, v2);
    vmax.afficher();

    return 0;
}
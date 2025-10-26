#include <iostream>
using namespace std;

int main() {
    // 1. Déclaration d'un entier
    int a = 20;

    // 2. Déclaration d'une référence vers a
    int& ref_a = a;

    // 3. Déclaration d'un pointeur vers a
    int* p_a = &a;

    // 4. Affichage des valeurs et adresses
    cout << "Variable a : " << a << ", Adresse de a : " << &a << endl;
    cout << "Référence ref_a : " << ref_a << ", Adresse de ref_a : " << &ref_a << endl;
    cout << "Pointeur p_a : " << p_a << ", Valeur pointée : " << *p_a << endl;

    return 0;
}
#include <iostream>
#include <string>
using namespace std;


void echanger(char &a, char &b) {
    char temp = a;
    a = b;
    b = temp;
}


void permuter(string &str, int debut, int fin) {
    if (debut == fin) {
        cout << str << endl; 
        for (int i = debut; i <= fin; i++) {
            echanger(str[debut], str[i]);       
            permuter(str, debut + 1, fin);      
            echanger(str[debut], str[i]);       
        }
    }
}

int main() {
    string chaine;
    cout << "Entrez une chaîne : ";
    cin >> chaine;

    cout << "Toutes les permutations possibles :\n";
    permuter(chaine, 0, chaine.length() - 1);

    return 0;
}


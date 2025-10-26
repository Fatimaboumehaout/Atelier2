#include <iostream>


int main() {
    int n;

    
    std::cout << "Entrez la taille du tableau : ";
    std::cin >> n;

   
    int* tab = new int[n];

    std::cout << "Entrez " << n << " nombres entiers :\n";
    for (int i = 0; i < n; i++) {
        std::cin >> tab[i];
    }

    
    int* tabCarres = new int[n];
    for (int i = 0; i < n; i++) {
        tabCarres[i] = tab[i] * tab[i];
    }

  
    delete[] tab;

    
    std::cout << "Tableau des carrés : ";
    for (int i = 0; i < n; i++) {
        std::cout << tabCarres[i] << '\n';
    }
    

   
    delete[] tabCarres;

    return 0;
}
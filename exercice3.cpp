#include <iostream>

//En utilisant uniquement le formalisme tableau
int main() {
    int tab[10];
    int max, min;

 
   std::cout << "Entrez 10 nombres entiers :\n";
    for (int i = 0; i < 10; i++) {
        std::cin >> tab[i];
    }

  
    max = tab[0];
    min = tab[0];

    for (int i = 1; i < 10; i++) {
        if (tab[i] > max)
            max = tab[i];
        if (tab[i] < min)
            min = tab[i];
    }

    std::cout << "Le plus grand nombre est : " << max << '/n';
    std::cout << "Le plus petit nombre est : " << min << '/n';

    return 0;
}

//En utilisant le formalisme pointeur

#include <iostream>


int main() {
    int tab[10];
    int max, min;
    int *p;

    
    std::cout << "Entrez 10 nombres entiers :\n";
    for (p = tab; p < tab + 10; p++) {
        std::cin >> *p;  
    }

    
    max = *tab;
    min = *tab;

    
    for (p = tab + 1; p < tab + 10; p++) {
        if (*p > max)
            max = *p;
        if (*p < min)
            min = *p;
    }

    std::cout << "Le plus grand nombre est : " << max << std::endl;
    std::cout << "Le plus petit nombre est : " << min << std::endl;

    return 0;
}
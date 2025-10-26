#include<iostream>


int estMultiplede2(int entier);
int estMultiplede3(int entier);


int main(){
int entier;

std::cout<<"donnez un entier\n";
std::cin>>entier;

    
    if (estMultiplede2(entier) && estMultiplede3(entier)) {
        std::cout << "il est pair\n" ;
        std::cout << "il est multiple de 3 \n" ;
        std::cout << "il est divisible par 6 \n" ;
    }
    else if (estMultiplede2(entier)) {
        std::cout << "il est pair \n";
    }
    else if (estMultiplede3(entier)) {
        std::cout << "il est multiple de 3\n";
    }
    else {
       std:: cout << "il n'est ni pair ni multiple de 3 \n"; 
    }
return 0;
}
int estMultiplede2(int entier) {
    return entier % 2 == 0; 
}
int estMultiplede3(int entier) {
    return entier % 3 == 0;
}
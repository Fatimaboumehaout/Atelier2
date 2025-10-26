#include <iostream>

 int nb_appels = 0;

void compteur_appels() ;

int main() {


    compteur_appels();  
    compteur_appels();  
    compteur_appels(); 
   
    
    return 0;
}

void compteur_appels( ){
nb_appels++;
std::cout << "appel numero " << nb_appels<< std::endl;
}

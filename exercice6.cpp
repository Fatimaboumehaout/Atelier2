#include <iostream>
using namespace std;


// passage par  reference en c++
void incrementer(int &x){
x++;

}

void permuter( int &a, int &b){
   int temp=a;
   a=b;
   b=temp;

}
int main(){
 int  a=5 , b=10;


 incrementer(a);
 cout<<"Apres incrementer:a="<<a<<endl;


 permuter(a,b);
  
 cout<<"Apres permuter:a="<<a<<", b="<<b<< endl;

 return 0;
}


// passge par adresse en c
#include<stdio.h>


void incrementer(int *x){

   (*x)++;
}
void permuter(int *a,int *b ){

int temp=*a;
*a=*b;
*b=temp;

}
int main(){

  int a=5,  b=10;
incrementer(&a);
printf("Après incrementer : a = %d\n", a);


 permuter(&a, &b);
    printf("Après permuter : a = %d, b = %d\n", a, b);

    
return 0;
}
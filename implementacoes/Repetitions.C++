#include <bits/stdc++.h>

using namespace std; 

int main () {

  int i=0;
  int contador=0;
  int maior =0;
  
  
  string DNA; 
  
  cin >> DNA;
  
  char letra_atual = DNA[0];

  for(i=0; i<DNA.length(); i++) {

    if (DNA[i] != letra_atual) {

         letra_atual = DNA[i];
         contador =1;
    }

    else 
    contador++;
  
    

    if (contador > maior) {
        maior = contador;
    }

    

  }

  cout << maior << endl;



}
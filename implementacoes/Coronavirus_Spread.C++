#include <iostream>
#include <algorithm>
#include <vector>
#include <utility>
#include <climits>
using namespace std;


int main () {

   int T;
   int i=0, j=0;
   int N;
   int x=0;
   
   cin >> T;
   

   for(i=0; i<T; i++) {

    cin >> N;


    vector <int> linha;


    for (j=0; j<N;j++) {

        cin >> x;

        linha.push_back(x);
    }

    int contador = 1;
    int Maior = 0;
    int Menor = INT_MAX;


    for(j=0; j<N - 1; j++) {

            

        if (linha[j + 1] - linha[j] <= 2) {

            contador++;
            
            
            if (contador > Maior)
            Maior = contador;
    
        }
        
        else {
          
           if(contador < Menor)
            Menor = contador;
            
            contador = 1;
           
        }
        


    }
    
    
          if (contador > Maior)
                Maior = contador;
    
            if(contador < Menor)
            Menor = contador;
    
    

    cout << Menor << " "<< Maior << endl;

   }


}
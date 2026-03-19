#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;



int main () {

    int n;
    int target;
    int i=0;
    int a;
    std:: vector <int> v;
   



    cin >> n >> target;

    for (i=0; i<n;i++) {

        cin >> a;

        v.push_back(a);



    }
   
   int left = 0;
    int soma = 0;
    int contador = 0;

for(int right = 0; right < n; right++) {

    soma += v[right];

    while(soma > target && left <= right) { 
        /// retira o elemento da esquerda até que o subarray seja menor ou igual ao target
        //// se os ponteiros estiverem no mesmo elemento, 
        ///// o subarray é apenas esse elemento, e se ele for maior que o target, 
        /// left é incrementado para sair do subarray, 
        ///// levando o contador a começar a contar a partir do próximo elemento
        soma -= v[left];
        left++;
    }

    if(soma == target)
        contador++;
}

        



    
    cout << contador << endl;
    
  }
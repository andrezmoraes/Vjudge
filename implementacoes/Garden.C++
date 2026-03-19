#include <bits/stdc++.h>
using namespace std;

int main () {
  
  int n; /// numero de baldes
  int k; /// tamanho do jardim
  int a; //// capacidade do balde
  int i=0;
  int minimo = 1000;
  int horas_necessarias=0;
  
  cin >> n>> k;
  vector<int> buckets(n); /// a performace é melhor se você declarar o tamanho do vector;
  
  for (i=0;i<n; i++) {
    
    cin >> a;
    
    if ( k % a ==0) {
      
      horas_necessarias = k/a;
      
      if( horas_necessarias < minimo)
      minimo = horas_necessarias;
  
    }
    
    
    
  }
  
  cout << minimo << endl;
  
  
  
}
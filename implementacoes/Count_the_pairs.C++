#include <bits/stdc++.h>
using namespace std;
#include <vector>

int main() {
    int n;
    int k;
    std::vector<int> v;
    int numero;
    int i;
    int j=0;
    int contador=0;

    
    
    cin >> n>> k;
    
    
    for(i=0; i<n;i++) {
      
      cin >> numero;
      
      v.push_back(numero);
      
      
      
      
    }
    
    for (i=0; i<n; i++) {
      
      for(j=i+1; j<n; j++) {
          
          if (abs(v[i] - v[j]) == k) {
                contador++;
            }
        
        
        
      }
      
    
    }
    
    cout << contador << endl;
    
    return 0;
}
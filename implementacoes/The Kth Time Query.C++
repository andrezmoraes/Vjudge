#include <bits/stdc++.h>
using namespace std;

int main() 
{
  
    int N, Q;
    map<int, vector<int>> matriz;  /// map que guarda um inteiro e um vector para cada chave, como se fosse uma matriz;
    int i=0;
    int n, x;
    int k;
    
    cin >> N >> Q;
    
    for(i=1; i<=N;i++) {
      
      cin >> n;
      
      matriz[n].push_back(i);
      
      
    }
    
    int resposta = 0; 
    
    
    for(i=0; i<Q; i++) {
        
        cin >> x >> k;
        
        if(k > matriz[x].size())
        resposta = -1;
        
        else
        resposta = matriz[x][k - 1];
        
      
        cout << resposta << endl;
        
        
        resposta = 0;
        
      }
      
   
    return 0;
}
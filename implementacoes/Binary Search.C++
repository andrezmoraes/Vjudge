#include <iostream>
#include <vector>
using namespace std;

int main() 
{
  
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int N;
    int Q;
    std:: vector <int> vetor;
    int a;
    
    cin >> N >> Q;
    
    int i=0;
    
    
    for (i=0; i<N; i++) {
      
      cin>>a;
      vetor.push_back(a);
      
    }
    
    int inicio, fim , meio;
    int flag = 0; //// 0 o numero não foi encontrado e 1 o numero foi encontrado.
    int resposta = -1;
    
    for ( i=0; i<Q;i++) {
      
      inicio = 0;
      fim = N - 1;
      
      flag = 0;
      
      cin >> a;
      resposta = -1;
      
      
      while ( inicio <= fim) {
        
        meio = (inicio + fim) / 2;
        
        if(vetor[meio]==a) {
          
          resposta = meio;
          flag = 1;
          fim = meio - 1;
         
          
        }
        
        else if (vetor[meio] > a)
        fim = meio - 1;
        
        else 
        inicio = meio + 1;
        
        
        
      }
      
      cout << resposta << '\n';
      
      
      
    }
    
}
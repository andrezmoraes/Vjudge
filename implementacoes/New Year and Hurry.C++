#include <iostream>
#include <map>
using namespace std;

int main () {


    map <int,int> exercicios; 
    int N;
    int i=0;
    
    cin >> N;

    for(i=1; i<=N;i++)
    exercicios[i] = 5 * i;

    int tempoDeslocamento = 0;
    cin >> tempoDeslocamento;

    int tempoRestante = 240 - tempoDeslocamento;
    int contador = 0;
    
    int flag = 1;

    for (const auto& pair: exercicios) {
      
      if(pair.second > tempoRestante)
      break;
      
      else {
        
        tempoRestante -= pair.second;
        contador++;
      }

        
    }
    
    cout << contador << endl;
}
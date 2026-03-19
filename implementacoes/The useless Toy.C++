#include <bits/stdc++.h>
using namespace std;

int main() {
  
  string spin = "v<^>";
  char caractereInicial, caractereFinal;
  int rotation;
  int i=0;
  int contador=0;
  int posicaoHorario=0;
  int posicaoAntihorario=0;
  
  cin >> caractereInicial >> caractereFinal;
  ////cout << caractereInicial << " " << caractereFinal;
  cin >> rotation;
  
  for (i=0; i<spin.length(); i++) {
    
    if (caractereInicial==spin[i]) {
      
      posicaoAntihorario = i;
      posicaoHorario = i;
      break;
  
    }
    
  }
  
  while (contador != (rotation % 4)) { /// supor que rotatio seja zero ?
  
    contador++;
    posicaoHorario++;
    posicaoAntihorario--;
    
    if(posicaoHorario > 3)
    posicaoHorario=0;
    
    if (posicaoAntihorario < 0)
    posicaoAntihorario = 3;
  
  
}


  if (rotation ==0)
  cout << "undefined" << endl;
  
  else if (caractereFinal==spin[posicaoHorario] && caractereFinal==spin[posicaoAntihorario] )
  cout << "undefined" << endl;
  
  else if (caractereFinal==spin[posicaoHorario])
  cout << "cw" << endl;
  
  else if (caractereFinal==spin[posicaoAntihorario])
  cout << "ccw" << endl;
  
  else 
  cout << "undefined" << endl;



  return 0;



}
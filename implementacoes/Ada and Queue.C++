# include <bits/stdc++.h>
using namespace std;
#include <deque>
#include <string>
# define endl "\n"

int main () {
 
  std::deque<int> fila; // Lista inicial
  int n; /// numero de operações da Lista
  int i=0, j=0;
  int numero;
  int auxiliar=0;
  int flag =1; /// zero indica ordem normal, -1 indica ordem reversa
  string comando;
 
  cin >> n;
 
  for(i=0; i<n; i++) {
   
    cin >> comando;
   
    if((comando == "back" && flag==1) || (comando=="front" && flag==-1) ) { //// back - Print number from back and then erase it
   
    if (fila.empty())
    cout << "No job for Ada?" << endl;
   
    else {
      auxiliar = fila.back();
      cout << auxiliar << endl;
      fila.pop_back();
    }
     
     
     
     
    }
   
    if((comando == "front" && flag==1) || (comando=="back" && flag==-1)) { ///front - Print number from front and then erase it
   
    if (fila.empty())
    cout << "No job for Ada?" << endl;
   
    else {
     
      auxiliar = fila.front();
      cout << auxiliar << endl;
      fila.pop_front();
     
     
    }
   
   
     
     
    }
   
    if ( (comando == "push_back" && flag==1) || (comando=="toFront" && flag==-1)) { //// push_back N - Add element N to back
   
    cin >> numero;
   
    fila.push_back(numero);
     
     
     
    }
   
    if ((comando == "toFront" && flag==1) || (comando == "push_back" && flag==-1)) {  ///// Put element N to front
     
      cin >> numero;
      fila.push_front(numero);
     
     
     
    }
   
    if (comando == "reverse")
    flag *=-1;
    
 
   
   
   
   
   
   
  }
 
 
 
 
 
 
 
 
}
#include <bits/stdc++.h>
#include <vector>
#include <string>
using namespace std;

int main () {

  int n;

  vector<string> v = {"Sheldon", "Leonard", "Penny", "Rajesh", "Howard"}; //// pode declarar o vetor inicializado


  cin >> n;

  int bloco = 1;
  int tamanho = 5;

  while (n > tamanho) { //// verifica se o número de pessoas faltantes é maior que o tamanho do bloco atual
    n -= tamanho; /// subtrai o numero de pessoas daquele bloco
    bloco *= 2;   /// indica quantas vezes o bloco se repetirá
    tamanho = 5 * bloco;  /// atualiza o tamnanho do bloco

  }


  cout << v[(n-1)/bloco] << endl; ///número de pessoas faltantes dividido pelo tamanho do bloco atual




}
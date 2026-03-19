#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


bool quantidadeCortada(vector <int> &vetor, int N, int M, int meio) {

        long long int soma=0;
        int i=0;


        for(i=0; i<N; i++) {

            if(meio < vetor[i])
            soma+=(vetor[i]- meio);

            else 
            return false;

            if(soma >= M)
            return true;

            
        }

        return false;





}


int buscaBinaria ( vector <int> &vetor, int N, int M) {

  int inicio = 0;
  int fim = vetor[0] - 1;
  int meio=0;
  int altura = 0;


  while(inicio <= fim) {

    meio = (inicio + fim)/2;


    if(quantidadeCortada(vetor,N, M, meio)) {

        altura = meio;
        inicio = meio + 1;
    }

    else 
    fim = meio - 1;




  }

  return altura;



}

int main () {

    int N;
    int M;
    int i=0;
    int a;

    std::vector <int> vetor;

    cin >> N >> M;

    for(i=0;i<N; i++) {

        cin >> a;
        vetor.push_back(a);

    }
    
  


     //// O(N*logN) /// complexidade da ordenação
     std::sort(vetor.begin(), vetor.end(), std::greater<int>());
     cout << buscaBinaria(vetor,N,M);



}
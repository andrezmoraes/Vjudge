#include <iostream>
#include <vector>
# include <algorithm>
using namespace std;


        bool Possible (vector <int> &vetor, int N, int C, int meio ) {
            //// complexidade : O(N)

            int cows = 1; //// conta o numero de vacas alocadas nesse teste
            int ultima_posicao = vetor[0];
            int i =0;


            for (i=0; i<N; i++) {


                if(vetor[i]- ultima_posicao >= meio) { /// se a distancia para alocar a vaca é maior que a 
                    ///// mínima desse caso

                    cows++; /// aloca a vaca
                    ultima_posicao = vetor[i];

                }

                if ( cows == C) /// se conseguiu alocar todas as vacas retorna que essa distancia mínima é possível
                return true; 



            }



            return false;



        }

        int Distancia (vector <int> &vetor, int N, int C) { /// passagem do vector por referência

        int inicio = 1; /// a distancia mínima sempre será 1
        int fim = (vetor[N - 1] - vetor[0]); //// a distancia máxima será a diferença desses valores
        int ans = -1; //// resposta;

        sort(vetor.begin(), vetor.end()); //// O(N*logN) /// complexidade da ordenação


        //// complexidade da busca binária: log (range), sendo que o range pode ser N
        //// complexidade de Possible: N, porque percorre todo o vetor
        ////// complexidade no pior caso: log(N) * N;

            while(inicio <=fim) { 

            int meio = (fim + inicio)/ 2;

                if(Possible(vetor, N, C, meio)) {

                    ans = meio;
                    inicio = meio + 1;

                }

                else
                fim = meio - 1;
                



            }


            return ans;

        }

int main () {


    int t;
    int N;
    int C;

    int i=0;


    cin >> t;

    for(i=0; i<t; i++) {

        cin >> N >> C;

        int j=0;
        int n;

        std::vector <int> vetor;

        for(j=0; j<N; j++) {

            cin >> n;

            vetor.push_back(n);

        }

        cout << Distancia(vetor, N, C) << endl;





    }



}

# include <iostream>
#include <vector>
#include <map>
using namespace std;

int main () {

    map <int, int> torres; /// mapa para contar a frequência de cada torre

    int N;
    int i=0;

    cin >> N;
    int altura;

    for (i=0; i<N; i++) {

        cin >> altura;

        torres[altura]++; /// incrementa a contagem da torre de determinada altura

    }

    int maior_altura = 0;
    int contador=0;

    for (const auto& pair : torres) {
        if (pair.second > maior_altura) {
            maior_altura = pair.second;
        }

        contador++; /// conta o número de torres distintas

    }

    cout <<contador << " " << maior_altura << endl;

}
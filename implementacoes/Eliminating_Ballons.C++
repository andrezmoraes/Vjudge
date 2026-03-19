# include <iostream>
#include <vector>
using namespace std;

int main () {

    int n;
    int H;
    int contador=0;

    cin >> n;

    int numeroAlturas = 1000000; /// número máximo de elementos, baseado no limite do problema
    

    int i=0;
    std::vector<int> v(numeroAlturas + 1, 0); // Cria um vetor de n+1 elementos, todos com valor 0

    for (i=0; i<n; i++) {

       cin >> H;

       if (v[H] == 0) {
        contador++;
        v[H-1]++; /// marca o nível abaixo como tendo uma flecha,
       }//// não tem nenhuma flecha naquele nível
    
       else {

       v[H]--; /// marca o nível atual como tendo uma flecha a menos,
       v[H-1]++; /// marca o nível abaixo como tendo uma flecha a mais,

       }

    }

    cout << contador << endl;

}
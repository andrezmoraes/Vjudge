#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;


int main () {


    int T;
    int i=1;
    int n;
    int j;
    int contador_niveis;
    

    cin >> T;

    for(i=0; i<T; i++) {

    cin >> n; 
    j=0;
    contador_niveis = 0;


    while(n>0) {

            j++;
            n = n - j;
            contador_niveis++;

        


    }

    cout << contador_niveis << endl;
    }

}
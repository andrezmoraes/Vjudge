#include <bits/stdc++.h>
using namespace std;
#include <vector>
#define endl "\n"


int main () {


    int n;
    std::vector<int> v;
    cin >> n;

    int i=0,j=0;
    int x;
    int contador=0;

    for (i=0; i<n; i++) {

        cin >> x;
        v.push_back(x);

    }

    for (i=0; i<n; i++) {

        for(j=i+1; j<n; j++) {

            if(v[i]>v[j]) {
                swap(v[i], v[j]);
            }

        }
    }

    for (i=0; i<n; i=i+2) {

         if(v[i]!=v[i+1])
         contador+=(v[i+1]-v[i]);

    }

    cout << contador << endl;
        
}
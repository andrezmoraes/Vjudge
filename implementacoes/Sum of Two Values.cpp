#include <iostream>
#include <algorithm>
#include <vector>
#include <utility>
using namespace std;


int main () {

    int n;
    int target;
    int i=0;
    int a;
    vector <pair<int,int>> v;

    cin >> n >> target;

    for (i=0; i<n;i++) {

        cin >> a;

        v.push_back({a, i});

    }


    //// função que ordena o vetor de pares com base no primeiro elemento (o valor do número), mantendo a posição original para referência
    std::sort(v.begin(), v.end(), [](const auto& a, const auto& b) {
        return a.first < b.first;
    });

    int left = 0;
    int right = n-1;
    int flag = 0;

    while(left < right)  {

       if (v[left].first + v[right].first == target) {

        if (v[left].second < v[right].second) 
            cout << v[left].second + 1 << " " << v[right].second + 1 << endl;
         else 
            cout << v[right].second + 1 << " " << v[left].second + 1 << endl;
        
        
        flag = 1;
        break;

       }
       

       left++;

       while(v[left].first + v[right].first > target && left < right) {

        right--;

       }



    }

    if (!flag) {
        cout << "IMPOSSIBLE" << endl;
    }

}
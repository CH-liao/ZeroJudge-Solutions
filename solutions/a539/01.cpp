#include<bits/stdc++.h>

using namespace std;

int main(){
    int t;
    while (cin >> t) {
       int sum = 0; 
       vector<int> a(t);
       for (int i = 0; i < t; ++i) {
           cin >> a[i]; 
       } 
       for (int i = 0; i < t - 1; ++i) {
           for (int j = i + 1; j < t; ++j) {
               if (a[i] > a[j]) {
                   sum++; 
               } 
           } 
       }
       cout << "Minimum exchange operations : " << sum << endl;
    }
}

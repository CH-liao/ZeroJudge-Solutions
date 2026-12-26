#include <bits/stdc++.h>
using namespace std;

int main(){
    int temp, n, r0=0, r1=0;
    while (cin >> n){
        r1 = r1 | (r0 & n);
        r0 = r0 ^ n;
        temp = r0 & r1;
        r0 = r0 ^ temp;
        r1 = r1 ^ temp;
    }
    cout << r1; 
}

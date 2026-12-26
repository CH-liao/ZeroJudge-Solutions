#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t --){
        int a;
        cin >> a;
        int sum = 1;
        if(a == 0){
            cout << "0" << endl;
            continue;
        }
        while(a != 0){
            int b = a%10 ;
            sum *= b;
            a /= 10;
        }
        
        cout << sum << endl;
    }
}

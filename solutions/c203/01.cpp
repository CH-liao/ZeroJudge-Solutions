#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int a;
        cin >> a;
        int sum = 0;
        
        for(int i=1 ; i<a ; i++){
            if(a % i == 0)
                sum += i ;
        }
        
        if(sum == a)
            cout << "perfect" << endl;
        else if(sum > a)
            cout << "abundant" << endl;
        else
            cout << "deficient" << endl;
    }
}

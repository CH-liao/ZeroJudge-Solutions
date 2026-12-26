#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int a;
        cin >> a;
        long long sum = 0;
        for(int i=1 ; i<=a ; i++)
            sum += i;
        
        if(sum % 3 == 0)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}

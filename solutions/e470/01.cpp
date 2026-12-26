#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    while(cin >> n){
        if(n <= 100){
            double sum = 0;
            for(double i=1 ; i<=n ; i++)
                sum += 1/i;
            cout << fixed << setprecision(3) << sum << endl; 
        }
        else
            cout << fixed << setprecision(3)<< log(n)+  0.577215664901532860606512090082402431042159335 << endl;
    }
}

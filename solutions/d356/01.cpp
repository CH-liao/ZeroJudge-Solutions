#include <bits/stdc++.h>
using namespace std;

int main()
{
    int k;
    cin >> k;
    double sum = 0;
    int ans ;
    for(double i=1 ; i<1000000 ; i++){
        sum += 1/i ;
        if(sum > k){
            ans = i;
            break;
        }
        
    }
    
    cout << ans ;
}

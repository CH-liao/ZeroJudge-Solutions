#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    
    int price[5] = {1 , 5 , 10 , 25 , 50};
    while(cin >> n){
        int dp[n+1];
        memset(dp , 0 , sizeof(dp));
        
        dp[0] = 1;
        
        for(int i=0 ; i<5 ; i++){
            for(int j=price[i] ; j<=n ; j++){
                dp[j] = dp[j] + dp[j - price[i]];
            }
        }
        cout << dp[n] << endl;
    }
}

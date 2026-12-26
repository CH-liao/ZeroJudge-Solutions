#include <bits/stdc++.h>
using namespace std;

int main()
{
     int n;
     while(cin >> n) {
          int w[n], c[n], dp[101] = {0};
          for(int i=0 ; i<n ; i++)
               cin >> w[i] >> c[i];
          for(int i=0 ; i<n ; i++) 
               for(int j=100 ; j>=w[i] ; j--)
                    dp[j] = max(dp[j], dp[j-w[i]] + c[i]);
          cout << dp[100] << endl;
     }
}

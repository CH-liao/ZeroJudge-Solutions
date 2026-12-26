#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, n;
    cin >> a >> b >> n;
    bool dp[n+1] = {false};
    dp[a] = true;
    dp[b] = true;
    dp[0] = true;
    for(int i=1 ; i<=n ; i++) {
        if(i - a >= 0 && dp[i-a]) dp[i] = true;
        else if(i - b >= 0 && dp[i-b]) dp[i] = true;
    }
    if(dp[n]) cout << "YES";
    else cout << "NO";
}

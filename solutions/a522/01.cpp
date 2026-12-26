#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, p;
        cin >> n >> p;
        vector<int> a(p);
        for(int i = 0; i < p; i++)
            cin >> a[i];

        vector<bool> dp(n + 1, false);
        dp[0] = true; 

        for(int i = 0; i < p; i++)
        {
            for(int j = n; j >= a[i]; j--)
            {
                if(dp[j - a[i]])
                    dp[j] = true;
            }
        }

        if(dp[n])
            cout << "YES" << "\n";
        else
            cout << "NO" << "\n";
    }
    return 0;
}

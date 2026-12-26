#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    int n;
    cin >> n;
    int MAP[n][n];
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            cin >> MAP[i][j];

    int ans = INT_MIN;

    for(int i=0; i<n; i++) {
        for(int j=i; j<n; j++) {
      
            int maxSum = INT_MIN, sum = 0;
            for(int k=0; k<n; k++) {

                for(int l=i; l<=j; l++) {
                    sum += MAP[k][l];
                }

                if(sum > maxSum)
                    maxSum = sum;
                if(sum < 0)
                    sum = 0;
            }

            ans = max(ans, maxSum);
        }
    }

    cout << ans;

    return 0;
}

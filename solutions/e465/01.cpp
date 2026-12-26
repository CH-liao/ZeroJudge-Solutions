#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int M, S, N, sum = 0;
    cin >> M >> S >> N;
    vector <int> arr(N);
    for (int &i : arr) {
        cin >> i;
        sum += i;
    }

    int MAX = M - S;
    vector <int> dp(MAX+1, 0);

    for (int i=0 ; i<N ; i++) {
        for (int j=MAX ; j>=arr[i] ; j--) {
            dp[j] = max(dp[j], dp[j-arr[i]] + arr[i]);
        }
    }

    cout << sum - dp[MAX];
}

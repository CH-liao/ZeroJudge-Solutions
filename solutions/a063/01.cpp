#include <bits/stdc++.h>
using namespace std;

signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    int n, m;
    while (cin >> n >> m) {
        int arr[n+1];
        for (int i=1 ; i<=n ; i++) arr[i] = i;
        while (m --) {
            int a, b;
            cin >> a >> b;
            reverse (arr+a, arr+b+1);
        }

        for (int i=1 ; i<=n ; i++) 
            cout << arr[i] << " ";
        cout << '\n';
    }

}

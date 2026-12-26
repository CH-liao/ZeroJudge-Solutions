#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    while(cin >> n) {
        int ans = INT_MIN;
        for(int i=0 ; i<n ; i++) {
            int a;
            cin >> a;
            ans = max(ans, a);
        }
        cout << ans << endl;
    }
}

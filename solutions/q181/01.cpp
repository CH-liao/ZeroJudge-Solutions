#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int a, b, n, ans = 0;
    cin >> a >> b >> n;

    for(int i=0 ; i<n ; i++) {
        int temp;
        cin >> temp;
        if(temp % (a+b) >= a)
            ans += b - (temp % (a+b) - a);
    }
    cout << ans;
    
}

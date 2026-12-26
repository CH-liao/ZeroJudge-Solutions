#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long n, sum = 0, ans = 0;
    cin >> n;
    int w[n], l[n];
    for(int i=0 ; i<n ; i++)
        cin >> w[i];
    for(int i=0 ; i<n ; i++)
        cin >> l[i];
    sort(w, w+n);
    reverse(w, w+n);
    for(int i=1 ; i<n ; i++) {
        sum += l[i-1];
        ans += w[i] * sum;
    }
    cout << ans;
}

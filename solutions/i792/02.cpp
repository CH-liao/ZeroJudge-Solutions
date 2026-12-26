#include <bits/stdc++.h>
using namespace std;

int main()
{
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

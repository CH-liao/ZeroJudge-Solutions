#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n], b[n];
    vector<pair<int, int> > ans;
    for(int i=0 ; i<n ; i++) {
        cin >> a[i] >> b[i];
        ans.emplace_back(a[i]*a[i] +  b[i]*b[i], i);
    }
    sort(ans.begin(), ans.end());
    cout << a[ans[n-2].second] << " " << b[ans[n-2].second];
}

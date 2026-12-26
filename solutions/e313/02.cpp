#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<string> a(n), ans;
    vector<int> kind(n);
    for(int i=0 ; i<n ; i++) {
        cin >> a[i];
        set <char> s;
        for(int j=0 ; j<a[i].length(); j++)
            s.insert(a[i][j]);
        kind[i] = s.size();
    }

    auto mn = min_element(kind.begin(), kind.end());
    for(int i=0 ; i<n ; i++) 
        if(kind[i] == *mn)
            ans.push_back(a[i]);
    sort(ans.begin(), ans.end());
    cout << ans[0];
}

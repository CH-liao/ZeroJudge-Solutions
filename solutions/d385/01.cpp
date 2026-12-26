#include <bits/stdc++.h>
using namespace std;

string s[55];
string ans;
int n;

void f() {
    ans = "";
    sort (s, s+n, [](string a, string b) {
        return a + b > b + a;
    });
    for (int i=0 ; i<n ; i++)
        ans += s[i];

    cout << ans << "\n";
}

signed main()
{
    while (cin >> n && n) {
        
        for (int i=0 ; i<n ; i++) {
            cin >> s[i];
        }

        f();
    }
}

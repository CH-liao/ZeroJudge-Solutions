#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int n;
    cin >> n;
    unordered_set <int> s;
    while (n --) {
        int temp;
        cin >> temp;
        s.insert(temp);
    }

    cout << s.size();
}

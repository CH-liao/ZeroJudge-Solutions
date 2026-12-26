#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(0)->sync_with_stdio(0);
    string ss;
    cin >> ss;
    int sum = 0;
    for (char c : ss) {
        sum = (sum * 10 + (c - '0')) % 17;
    }

    if (sum == 0) cout << "Yes";
    else cout << min(sum, 17 - sum);
}

#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int k, ans = 0;
    cin >> k;
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    while (k > 0) {
        ans += k;
        if (!(ans % x1)) k -= y1;
        if (!(ans % x2)) k -= y2;
    }

    cout << ans;
}

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int k, x1, x2, y1, y2;
    cin >> k >> x1 >> y1 >> x2 >> y2;
    int now = 0;

    while (k > 0) {
        now += k;
        if (now % x1 == 0) k -= y1;
        if (now % x2 == 0) k -= y2;

    }

    cout << now;
    return 0;
}

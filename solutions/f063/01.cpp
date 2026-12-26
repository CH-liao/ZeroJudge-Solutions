#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, mx = -1;
    cin >> n;
    while (n --) {
        int temp;
        cin >> temp;
        int temp_max = INT_MAX;
        for (int i=0 ; i<temp ; i++) {
            int x;
            cin >> x;
            temp_max = min(temp_max, x);
        }   

        mx = max(mx, temp_max);
    }

    cout << mx;
    return 0;
}

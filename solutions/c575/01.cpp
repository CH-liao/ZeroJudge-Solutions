#include <bits/stdc++.h>
using namespace std;
#define io cin.tie(0)->sync_with_stdio(0);

int N, K;
vector <int> arr(50005);

bool check (int m) {
    int now = -1, use = 0;
    for (int i=0 ; i<N; i++) {
        if (now < arr[i]) {
            if (++ use > K) return false;
            now = arr[i] + m;
        }
    }    
    return true;
}

signed main()
{
    io;
    cin >> N >> K;
    for (int i=0 ; i<N ; i++)
        cin >> arr[i];
    sort (arr.begin(), arr.begin()+N);
    int L = 1, R = 1000000000;
    while (R > L) {
        int mid = R + L >> 1;
        if (check(mid)) R = mid;
        else L = mid + 1;
    }

    cout << R;
}

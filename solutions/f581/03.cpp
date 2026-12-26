#include <bits/stdc++.h>
using namespace std;

typedef unsigned int uint;
typedef long long ll;
typedef unsigned long long ull;

const int d4i[4] = {-1, 0, 1, 0}, d4j[4] = {0, 1, 0, -1};
const int d8i[8] = {-1, -1, -1, 0, 0, 1, 1, 1}, d8j[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
const double pi = acos(-1);

const int mod = 1e9 + 7;

int n, m;
int pt[200000];
int s[200000];
int q;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    cin >> pt[0], s[0] = pt[0];
    for(int i = 1; i < n; i++) {
        cin >> pt[i];
        s[i] = s[i - 1] + pt[i];
    }
    int pos = 0;
    int cur_pt = 0;
    for(int i = 0; i < m; i++) {
        cin >> q;
        int lb = lower_bound(s, s + n, q + cur_pt) - s;
        if(lb != n) {
            pos = lb;
            cur_pt = s[lb];
        } else {
            cur_pt = s[n - 1] - s[pos];
            pos = 0;
            int lb2 = lower_bound(s, s + n, q - cur_pt) - s;
            pos = lb2;
            cur_pt = s[lb2];
        }
    }
    pos++;
    cout << pos % n << '\n';    
    
    return 0;
}

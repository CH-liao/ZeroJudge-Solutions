#include <bits/stdc++.h>
using namespace std;


string ans[25];


int main(){

    ios_base::sync_with_stdio(0);
    cin.tie(0);


    int k, q, r;
    if (!(cin >> k >> q >> r >> ans[0]) || k < 1 || ans[0].size() != size_t(k)
        || q < 0 || q >= 25 || r < 0 || r > k) return 0;


    for(int i = 0; i < q; i++){
        ans[i+1].resize(k);
        for(int j = 0; j < k; j++){
            int x;
            if (!(cin >> x) || x < 1 || x > k) return 0;
            ans[i+1][x-1] = ans[i][j];
        }
    }


    for(int i = 0; i < r; i++){
        for(int j = 1; j <= q; j++){
            cout << ans[j][i];
        }
        cout << '\n';
    }


    return 0;
}

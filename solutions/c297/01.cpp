#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

vector<int> player[9];
bool base[4] = {false};

int convert(string a) {
    if (a == "1B") return 1;
    else if (a == "2B") return 2;
    else if (a == "3B") return 3;
    else if (a == "HR") return 4;
    else return 0;
}

signed main()
{
    for (int i=0 ; i<9 ; i++) {
        int m;
        cin >> m;
        while (m --) {
            string a;
            cin >> a;
            player[i].push_back(convert(a));
        }
    }
    int maxout, now = 0, out = 0, ans = 0;
    cin >> maxout;  
    
    for (int j=0 ; j<5 ; j++) {
        if (now == maxout) break;
        for (int i=0 ; i<9 ; i++) {
            if (now == maxout) break;

            if (player[i][j] == 0) {
                now ++, out ++;
                if (out == 3) {
                    memset(base, 0, sizeof(base));
                    out = 0;
                }
            }
            else if (player[i][j] == 4) {
                ans ++;
                for (int z=1 ; z<=3 ; z++)
                    if (base[z]) {
                        ans ++;
                        base[z] = false;
                    }
            }
            else if (player[i][j] == 1) {
                if (base[3]) ans ++, base[3] = false;
                if (base[2]) base[3] = true, base[2] = false;
                if (base[1]) base[2] = true, base[1] = false;
                base[1] = true;
            }
            else if (player[i][j] == 2) {
                if (base[3]) ans ++, base[3] = false;
                if (base[2]) ans ++, base[2] = false;
                if (base[1]) base[3] = true, base[1] = false;
                base[2] = true;
            }
            else {
                if (base[3]) ans ++, base[3] = false;
                if (base[2]) ans ++, base[2] = false;
                if (base[1]) ans ++, base[1] = false;
                base[3] = true;
            }
        }

    }

    cout << ans;
}

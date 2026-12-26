#include <bits/stdc++.h>
using namespace std;

bool qq(int num) {
    bool ans = true;  
    if (num <= 1) ans = false;  
    else {
        for (int i = 2; i * i <= num; i++) {  
            if (num % i == 0) {
                ans = false;  
                break;
            }
        }
    }

    if (ans) return true;
    else return false;
}

signed main()
{
    int T, times = 1;
    cin >> T;
    while (T --) {
        map <char, int> m;
        string s;
        cin >> s;
        for (int i=0 ; i<s.length() ; i++) {
            m[s[i]] ++;
        }
        bool ok = false;
        cout << "Case " << times ++ << ": ";
        vector <pair<char, int> > ans(m.begin(), m.end());
        for (auto S : ans) {
            if (qq(S.second)) {
                cout << S.first;
                ok = true;   
            }
        }

        if (!ok) cout << "empty"; 
        cout << "\n";
    }
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    int m, ans = 0;
    cin >> m;
    vector<string> str(m);
    for(int i = 0; i < m; i++)	
        cin >> str[i];

    sort(str.begin(), str.end());
    set<string> strSet(str.begin(), str.end());  // 使用 set 來查找

    for(string s : str) {
        for(int len = 1; len <= s.size() / 2; len++) {
            string p = s.substr(0, len);
            string q = s.substr(s.size() - len);
            if(p != q)
                continue;
            string y = s.substr(len, s.size() - 2 * len);
            if(strSet.find(y) != strSet.end())  // 使用 set 來查找
                ans++;
        }
    }

    cout << ans;
    return 0;
}

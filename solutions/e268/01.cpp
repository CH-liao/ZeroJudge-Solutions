#include <bits/stdc++.h>
using namespace std;

unordered_map <string, string> MAP;
unordered_set <char> s;

string solve(string a) {
    int n = a.length();
    string ans = a;
    if (!s.count(a[n-2]) && a[n-1] == 'y')
        ans[n-1] = 'i', ans += "es";
    else if (a[n-1] == 'o' || a[n-1] == 's' || (a[n-1] == 'h' && a[n-2] == 'c') || (a[n-1] == 'h' && a[n-2] == 's') || a[n-1] == 'x') {
        ans += "es";
    }
    else ans += 's';
    return ans;
}

int main()
{
    int N, L;
    cin >> L >> N;
    s.insert('a');
    s.insert('e');
    s.insert('i');
    s.insert('o');
    s.insert('u');
    while (L --) {
        string tempa, tempb;
        cin >> tempa >> tempb;
        MAP[tempa] = tempb;
    }

    while (N --) {
        string temp;
        cin >> temp;
        if (MAP.find(temp) != MAP.end()) cout << MAP[temp] << "\n";
        else cout << solve(temp) << "\n";
    }
}

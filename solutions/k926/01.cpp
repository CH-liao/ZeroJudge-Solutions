#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s1, s2;
    int op;

    cin >> s1 >> s2 >> op;
    while (op --) {
        char temp1, temp2;
        cin >> temp1 >> temp2;
        for (int i=0 ; i<s1.length() ; i++)
            if (s1[i] == temp1) s1[i] = temp2;
    }

    int ans = 0;
    for (int i=0 ; i<s1.length() ; i++) {
        if (s1[i] != s2[i]) ans ++;
    }

    cout << ans;
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    while (cin >> s) {
        int now = 1; 
        int max = 0;
        char a = s[0];
        for (int i = 0; i < s.length() - 1; i++) {
            if (s[i] == s[i + 1]) {
                now++;
            } else {
                if (now > max) {
                    max = now;
                    a = s[i];
                }
                now = 1; 
            }
        }
        if (now > max) {
            max = now;
            a = s[s.length() - 1];
        }
        cout << a << " " << max << endl;
    }
}

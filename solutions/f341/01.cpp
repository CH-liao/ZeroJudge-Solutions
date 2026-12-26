#include <bits/stdc++.h>
using namespace std;

int main() {
    string str, mid;
    cin >> str >> mid;
    for (int i = 0; i<str.length(); i++) {
        if (str[i] == mid[0]) {
            string tmp = "";
            for (int j = i; j<i+mid.length(); j++) tmp += str[j];
            if (tmp == mid) {
                string a = "", b = "";
                for (int j = 0; j<i; j++) a += str[j];
                for (int j = i+mid.length(); j<str.length(); j++) b += str[j];
                reverse(a.begin(), a.end());
                reverse(b.begin(), b.end());
                cout << b << mid << a << "\n";
                break;
            }
        }
    }
}

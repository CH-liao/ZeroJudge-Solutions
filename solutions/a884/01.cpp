#include <bits/stdc++.h>
using namespace std;

// 比較兩個大數字串大小
bool isSmaller(string a, string b) {
    if (a.length() != b.length()) 
        return a.length() < b.length();
    return a < b;
}

// 大數相減（a - b），保證 a >= b
string bigSubtract(string a, string b) {
    string res = "";
    int n = a.length(), m = b.length();
    int carry = 0;  

    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());

    for (int i = 0; i < n; i++) {
        int x = a[i] - '0' - (i < m ? (b[i] - '0') : 0) - carry;
        if (x < 0) {
            x += 10;
            carry = 1;
        } else {
            carry = 0;
        }
        res.push_back(x + '0');
    }

    while (res.size() > 1 && res.back() == '0') res.pop_back();
    
    reverse(res.begin(), res.end());
    return res;
}

int main() {
    int n;
    cin >> n;
    while (n--) {
        string a, b;
        cin >> a >> b;
        
        if (isSmaller(a, b)) {
            cout << "-" << bigSubtract(b, a) << "\n";
        } else {
            cout << bigSubtract(a, b) << "\n";
        }
    }
    return 0;
}

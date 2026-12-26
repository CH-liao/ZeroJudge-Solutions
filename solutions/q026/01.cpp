#include <bits/stdc++.h>
using namespace std;

string add(string a, string b) {
    int carry = 0; 
    string ans = "";
    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());
    while (a.size() < b.size()) a += '0'; 
    while (b.size() < a.size()) b += '0'; 
    for (int i = 0; i < a.size(); i++) {
        int sum = (a[i] - '0') + (b[i] - '0') + carry;
        ans += (sum % 10) + '0';
        carry = sum / 10;
    }
    if (carry) ans += '1'; 
    reverse(ans.begin(), ans.end());
    return ans;
}

string sub(string a, string b) {
    int borrow = 0;
    string ans = "";
    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());
    while (b.size() < a.size()) b += '0';
    for (int i = 0; i < a.size(); i++) {
        int diff = (a[i] - '0') - (b[i] - '0') - borrow;
        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        ans += diff + '0';
    }
    while (ans.size() > 1 && ans.back() == '0') ans.pop_back();
    reverse(ans.begin(), ans.end());
    return ans;
}

int main() 
{
    cin.tie(0)->sync_with_stdio(0);
    string n, m, op;
    cin >> n >> op >> m; 
    string ans;
    ans = (op == "+" ? add(n, m) : sub(n, m));
    cout << ans;
}

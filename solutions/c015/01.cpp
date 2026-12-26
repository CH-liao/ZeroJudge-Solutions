#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(int num) {
    string s = to_string(num);
    int len = s.size();
    for (int i = 0; i < len / 2; i++) {
        if (s[i] != s[len - i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    while (n--) {
        int t;
        cin >> t;
        int ans = 0;

        while (true) {
            int temp = 0;
            int z = t;
            while (z > 0) {
                temp = temp * 10 + z % 10;
                z /= 10;
            }
            
            t += temp;
            ans++;
            if (isPalindrome(t))
                break;
        }
        cout << ans << " " << t << endl;
    }
    return 0;
}

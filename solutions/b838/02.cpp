#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore(); // Discard the newline left by cin
    
    while (t--) {
        string s;
        getline(cin, s);
        
        stack<char> stk;
        bool valid = true;
        int pairCount = 0;
        
        for (char c : s) {
            if (c == '(') {
                stk.push(c);
            } else if (c == ')') {
                if (stk.empty()) {
                    valid = false;
                    break;
                } else {
                    stk.pop();
                    pairCount++;
                }
            }
        }
        
        if (!stk.empty()) {
            valid = false;
        }
        
        if (valid) {
            cout << pairCount << endl;
        } else {
            cout << "0" << endl;
        }
    }
    
    return 0;
}

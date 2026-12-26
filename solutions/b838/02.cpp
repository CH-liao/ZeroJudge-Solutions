#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore(); // Discard the newline left by cin
    
    while (t--) {
        string s;
        getline(cin, s); // Read the entire line
        
        stack<char> stk; // Store opening parentheses
        bool valid = true; // Track whether the parentheses are balanced
        int pairCount = 0; // Count pairs of parentheses
        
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
        
        // Check that the stack is empty at the end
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

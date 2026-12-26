#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore(); // 忽略 cin 後的換行符
    
    while (t--) {
        string s;
        getline(cin, s); // 讀取整行輸入
        
        stack<char> stk; // 用來儲存左括號
        bool valid = true; // 用來標記括號是否正確
        int pairCount = 0; // 計數括號對數
        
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
        
        // 最後檢查堆疊是否為空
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

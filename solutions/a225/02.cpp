#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// 自訂比較函式，用於排序
bool customCompare(int a, int b) {
    int a_units = a % 10;
    int b_units = b % 10;
    
    if (a_units != b_units) {
        return a_units < b_units; // 個位數小的在前面
    } else {
        return a > b; // 個位數相同，值大的在前面
    }
}

int main() {
    int n;
    
    while (cin >> n) {
        if (n == 0) break; // 遇到 n 為 0 表示結束
        
        vector<int> nums(n);
        
        // 讀入 n 個數字
        for (int i = 0; i < n; ++i) {
            cin >> nums[i];
        }
        
        // 使用自訂比較函式進行排序
        sort(nums.begin(), nums.end(), customCompare);
        
        // 輸出排序後的結果
        for (int i = 0; i < n; ++i) {
            cout << nums[i];
            if (i != n - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }
    
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

int n;

bool c(int a, int b) {
    int a1 = a % 10;
    int b1 = b % 10;
    if (a1 != b1) 
        return a1 < b1; //個位數小的在前面
    else 
        return a > b;   //個位數相同，值大的在前面
}

int main() 
{
    while (cin >> n) {
        if (n == 0) break; // 遇到 n 為 0 表示結束
        vector<int> nums(n);
        
        for (int i = 0; i < n; ++i) {
            cin >> nums[i];
        }
        
        sort(nums.begin(), nums.end(), c);
        
        for (int i = 0; i < n; ++i) {
            cout << nums[i];
            if (i != n - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }

}

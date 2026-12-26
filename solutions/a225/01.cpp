#include <bits/stdc++.h>
using namespace std;

int n;

bool c(int a, int b) {
    int a1 = a % 10;
    int b1 = b % 10;
    if (a1 != b1) 
        return a1 < b1; // Put the smaller units digit first
    else 
        return a > b;   // For equal units digits, put the larger number first
}

int main() 
{
    while (cin >> n) {
        if (n == 0) break; // Stop when n is zero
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

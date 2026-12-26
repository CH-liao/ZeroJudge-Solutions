#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool customCompare(int a, int b) {
    int a_units = a % 10;
    int b_units = b % 10;
    
    if (a_units != b_units) {
        return a_units < b_units;
    } else {
        return a > b; // Larger values win ties on the last digit.
    }
}

int main() {
    int n;
    
    while (cin >> n) {
        if (n == 0) break;
        
        vector<int> nums(n);
        
        for (int i = 0; i < n; ++i) {
            cin >> nums[i];
        }
        
        sort(nums.begin(), nums.end(), customCompare);
        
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

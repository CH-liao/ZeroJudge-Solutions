#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Custom comparator for sorting
bool customCompare(int a, int b) {
    int a_units = a % 10;
    int b_units = b % 10;
    
    if (a_units != b_units) {
        return a_units < b_units; // Put the smaller units digit first
    } else {
        return a > b; // For equal units digits, put the larger number first
    }
}

int main() {
    int n;
    
    while (cin >> n) {
        if (n == 0) break; // Stop when n is zero
        
        vector<int> nums(n);
        
        // Read n numbers
        for (int i = 0; i < n; ++i) {
            cin >> nums[i];
        }
        
        // Sort with the custom comparator
        sort(nums.begin(), nums.end(), customCompare);
        
        // Print the sorted numbers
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

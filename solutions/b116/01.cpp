#include <bits/stdc++.h>
using namespace std;

void canPart(vector<int>& nums) {
    int sum = accumulate(nums.begin(), nums.end(), 0);

    if (sum % 2 != 0) {
        cout << "No" << endl;
        return;
    }
    int tgt = sum / 2; 
    vector<bool> dp(tgt + 1, false);
    dp[0] = true; 
    for (int num : nums) 
        for (int j = tgt; j >= num; j--) 
            dp[j] = dp[j] || dp[j - num];
        
    if (dp[tgt]) cout << "Yes" << endl;
    else cout << "No" << endl;
}

int main() 
{
    int m, n;
    while(cin >> m >> n) {
        for (int i = 0; i < m; i++) {
            vector<int> nums(n);
            for (int j = 0; j < n; j++) 
            cin >> nums[j];
        canPart(nums); 
    }
    }
}

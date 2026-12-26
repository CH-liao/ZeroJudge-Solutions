#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        
        int ans = 0;
        sort(a.begin(), a.end());
        while(a.size() >= 3){
            a.pop_back(); // Remove the largest value
            a.pop_back(); // Remove the second-largest value
            ans += a.back(); // Add the new maximum
            a.pop_back();
        }
        cout << ans << endl;
    }
    return 0;
}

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
            a.pop_back(); // 刪除最大值
            a.pop_back(); // 刪除次大值
            ans += a.back(); // 加上新的最大值
            a.pop_back();
        }
        cout << ans << endl;
    }
    return 0;
}

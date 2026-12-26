#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    int d = 1;
    while(t--) {
        int n;
        cin >> n;
        string field;
        cin >> field;

        int ans = 0;
        for(int i = 0; i < n; ) {
            if(field[i] == '.') {
                ans++; 
                i += 3; 
            } else {
                i++; 
            }
        }

        cout << "Case " << d++ << ": " << ans << endl;
    }
    return 0;
}

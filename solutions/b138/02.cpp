#include <bits/stdc++.h>

using namespace std;

int main() {
    int apple[10], height, ans = 0;
    
    for (int i = 0 ; i < 10 ; i++) {
        cin >> apple[i];
    }
    
    cin >> height;
    
    for (int i = 0 ; i < 10 ; i++) {
        if (height + 30 >= apple[i]) {
            ans++;
        }
    }
    
    cout << ans;
}

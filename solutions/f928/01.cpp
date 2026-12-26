#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> bump(n);

    for (int i = 0; i < n; ++i) 
        cin >> bump[i];
    
    int m; 
    cin >> m;
    queue<int> q;
    q.push(m);
    
    while (!q.empty()) {
        int now = q.front();
        q.pop();
        
        
        if (bump[now] == 2) {
            if (now + 1 < n && bump[now + 1] != 0) {
                q.push(now + 1);
            }
            if (now - 1 >= 0 && bump[now - 1] != 0) 
                q.push(now - 1);
            
        }
        else if (bump[now] >= 3) {
        	int k = bump[now];
            if (now + k < n && bump[now + k] != 0) 
                q.push(now + k);
            
            if (now - k >= 0 && bump[now - k] != 0) 
                q.push(now - k);

            if (now + 2*k < n && bump[now + 2*k] != 0) 
                q.push(now + 2*k);
            
            if (now - 2*k >= 0 && bump[now - 2*k] != 0) 
                q.push(now - 2*k);
        }
        bump[now] = 0;
    }
    
    for (int i = 0; i < n - 1; ++i) {
        cout << bump[i] << " ";
    }
    cout << bump[n - 1] << endl;
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, k , now = 0;
    cin >> n >> m >> k;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
        a[i] = i + 1;
    
    while (k--) {
        now = (now + m - 1) % n; 
        a.erase(a.begin() + now); 
        n--; 
        if (now == n) 
            now = 0;
    }
    cout << a[now] << endl; 
}

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    set<int> zero_indices;
    
    // Initialize the array and record the indices of all zeros
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        if(a[i] == 0) {
            zero_indices.insert(i);
        }
    }

    int m;
    while(cin >> m) {
        if(m == 1) {
            int x;
            cin >> x;
            if(!zero_indices.empty()) {
                // Find the first zero in the array
                int idx = *zero_indices.begin();
                zero_indices.erase(zero_indices.begin());
                a[idx] = x;
            }
        }
        else if(m == 2) {
            int x;
            cin >> x;
            if(x >= 0 && x < n && a[x] != 0) {
                a[x] = 0;
                zero_indices.insert(x);
            }
        }
        else if(m == 3) {
            if(zero_indices.empty()) {
                cout << -1 << endl;
            } else {
                cout << *zero_indices.begin() << endl;
            }
        }
    }
    return 0;
}

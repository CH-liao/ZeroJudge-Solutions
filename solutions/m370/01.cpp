#include <bits/stdc++.h>
using namespace std;
int x, n;
int main() {
    int l = 0, r = 0;
    cin >> x >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > x) 
            r++;
        else  l++;
    }

    sort(a, a + n);

    if (r > n / 2)  
        cout << r << " " << a[n - 1]; 
    else 
        cout << l << " " << a[0];
}

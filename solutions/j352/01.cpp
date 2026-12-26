#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, a1 = 0, w, t, tt = -1;
    cin >> n;
    int a[n] = {0}, b[n] = {0};
    for(int i=1 ; i<=n ; i++){
        cin >> a1;
        a[i] = a[i-1] + a1;
    }
    for(int i=1 ; i<=n ; i++) {
        cin >> a1;
        b[i] = b[i-1] + a1;
    }
    cin >> w >> t;
    for(int i=1 ; i<=n ; i++)
        if(a[i] >= w && b[i] >= t) {
            tt = i;
            break;
        }
    if(tt == -1)    
        cout << "-1";
    else 
        cout << tt+1;
    
}

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0 ; i<n ; i++)
        cin >> a[i];
    
    int now = 1;
    int ans = 0;
    for(int i=0 ; i<n ; i++){
        if(a[i] > now) {
            ans += (a[i] - now) * 3;
            now = a[i];
        }
        
        else if(a[i] < now){
            ans += (now - a[i]) * 2;
            now = a[i];
        }
    }
    
    cout << ans;
    
}

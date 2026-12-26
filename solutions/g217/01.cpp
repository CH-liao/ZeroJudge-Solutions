#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int a[n];
        for(int i=0 ; i<n ; i++)
            cin >> a[i] ;
        
        int sum = 1;
        int ans = INT_MIN ;
        sort(a,a+n);
        
        for(int i=0 ; i<n-1 ; i++){
            if(a[i] == a[i+1]){
                sum ++;
                ans=max(ans , sum);
            }
            else 
                sum = 1;
        }
        
        if(ans <= n / 2)
            cout << "Yes" << endl;
        else
            cout << "No" <<endl;
        
    }
}

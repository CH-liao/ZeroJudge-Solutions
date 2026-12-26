#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    vector <int> a;
    while(cin >> n)
        a.push_back(n);
        
    int size = a.size();
    int b[size - 1];
    
    for(int i=1 ; i<size ; i++)
        b[i-1] = a[i] - a[i-1];
    
    int ans = 0;
    int sum = 0;
        
    for(int i=0 ; i<size-1 ; i++){
        sum += b[i];
        if(sum < 0)
            sum = 0;
        ans = max(ans , sum);
    }
    
    cout << ans;
}

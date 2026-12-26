#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    
    int n,max=INT_MIN;
    cin>>n;
    int a[n],b[n];          // a stores the starts and b stores the ends
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        if(max < b[i]) max=b[i];
    }
    
    int mapp[ max+1 ];
    memset(mapp , 0 , sizeof(mapp));
    
    for(int i=0;i<n;i++){
        for(int j=a[i];j<b[i];j++)
            mapp[j]=1;
    }
    
    int ans=0;
    for(int i=0;i<=max;i++)
        if(mapp [i] == 1)ans++;
    
    cout<<ans;
}

#include <bits/stdc++.h>
using namespace std;
int N,ans=0;
int fri[50000],use[50000];

int group(int a){
    if(use[a]==1) return 0;
    else {
        use[a]=1;
        group(fri[a]);
    }
    
}

int main()
{
    cin>>N;
    for(int i=0;i<N;i++){
        cin>>fri[i];
        use[i]=0;
    }  // Initialize fri and use
    
    for(int i=0;i<N;i++){
        if(use[i]==0){
            group(i);
            ans++;
        }
    }
    
    cout<<ans;
    
}

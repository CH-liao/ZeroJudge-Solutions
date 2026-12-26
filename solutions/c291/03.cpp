#include <bits/stdc++.h>
using namespace std;
int N,ans=0;
int fri[50000],use[50000];

void group(int a){
    while(use[a]==0){
        use[a]=1;
        a=fri[a];
    }
}

int main()
{
    cin>>N;
    for(int i=0;i<N;i++){
        cin>>fri[i];
        use[i]=0;
    }
    
    for(int i=0;i<N;i++){
        if(use[i]==0){
            group(i);
            ans++;
        }
    }
    
    cout<<ans<<'\n';
    
}

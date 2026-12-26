#include <bits/stdc++.h>
using namespace std;
int main(){
    string n;
    cin>>n;
    int a1=0,a2=0; // a1 sums digits at even indices and a2 sums digits at odd indices
    for(size_t i=0;i<n.size();i++){
        if((i%2)==0) a1+=n[i]-'0';
        else a2+=n[i]-'0';
        
    }
    int ans;
    ans=abs(a1-a2);
    cout<<ans<<'\n';
    
    
}

#include<bits/stdc++.h>
using namespace std;
int m,n;
long long ans=0;
string s;
unordered_map<long long,long long>mp;
int cvt(char c){
    return c<='Z'?c-'A':c-'a'+26;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>m>>n;
    for(int i=0;i<n;i++){
        cin>>s;
        long long tmp=0;
        for(char c:s)tmp|=(long long)1<<(cvt(c));
        mp[tmp]++;
    }
    auto it=mp.begin();
    while(it!=mp.end()){
        long long tmp=(((long long)1<<m)-1)^(it->first);
        if(mp.find(tmp)!=mp.end())ans+=(it->second)*mp[tmp];
        it++;
    }
    cout<<ans/2;
}

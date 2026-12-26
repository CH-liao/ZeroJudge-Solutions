#include<bits/stdc++.h>
using namespace std;

int m , n , ans=0;
string s[10000000];
unordered_map<string,int> mp;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> m >> n;
    for(int i=0 ; i<n ; i++)
		cin >> s[i];
    int cnt = 0;
    
    for(int i=0 ; i<m ; i++){
        if(mp[s[i]] == 0){
            cnt ++;
            mp[s[i]] ++;
        }
        else 
			mp[s[i]]++;
    }
    
    if(cnt == m)
		ans ++;
    for(int i=m;i<n;i++){
        mp[s[i-m]] --;
        if(mp[s[i-m]] == 0)
			cnt--;
        if(mp[s[i]] == 0){
            cnt ++;
            mp[s[i]] ++;
        }
        else 
			mp[s[i]] ++;
        if(cnt == m)
			ans++;
    }
    cout<<ans;
}

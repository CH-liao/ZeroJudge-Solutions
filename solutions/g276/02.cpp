#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,m,k,dead=0;
    int bump[1000][2],pass[1000][2];
    cin>>n>>m>>k;
    int r[k],c[k],s[k],t[k];
    int map[n][m];
    memset(map,0,sizeof(map));
    for(int i=0;i<k;i++){
        cin>>r[i]>>c[i]>>s[i]>>t[i];
        map[r[i]][c[i]]=1;
    }
    
    while(dead != k){
        int bump_t=0,pass_t = 0;
        for(int i=0;i<k;i++){
            if( r[i] == -1 && c[i] == -1)
                continue;
            r[i]+=s[i];
            c[i]+=t[i];
            if( r[i] > n-1 || r[i] < 0 || c[i] > m-1 || c[i] < 0){
                dead++;
                r[i]=-1;
                c[i]=-1;
            }
        }
        
        for(int i=0;i<k;i++){
            if( r[i] == -1 && c[i] == -1)
                continue;
            
            if(map[r[i]][c[i]] == 1){
                bump[bump_t][0]=r[i];
                bump[bump_t][1]=c[i];
                bump_t++;
                r[i]=-1;
                c[i]=-1;
                dead++;
            }
            else{
                pass[pass_t][0] = r[i];
                pass[pass_t][1] = c[i];
                pass_t++;
            }
        }
        for(int i=0;i<bump_t;i++)
            map[bump[i][0]] [bump[i][1]]=0;
        for(int i=0;i<pass_t;i++)
            map[pass[i][0]] [pass[i][1]]=1;
    }    
    int ans=0;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
            if(map[i][j] == 1)
                ans++;
    
    cout<<ans;
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m,k;
    cin>>n>>m>>k;
    bool arr[n][m];
    memset (arr, false, sizeof(arr));

    vector<pair<int,int>>locate(k);
    vector<pair<int,int>>move(k);
    for(int i=0;i<k;i++){
        cin>>locate[i].first>>locate[i].second>>move[i].first>>move[i].second;
        arr[locate[i].first][locate[i].second] = true;  // Place the initial bombs
    }

    int dead = 0;
    while(dead != k){

        vector <pair<int, int> > bumps, safe; // Apply bomb changes only after everyone has moved.

        for(int i=0;i<locate.size();i++){
            if (locate[i].first == -1 && locate[i].second == -1) continue; // (-1, -1) marks a dead demon king.

            int x=locate[i].first,y=locate[i].second;
            int nx=x+move[i].first,ny=y+move[i].second;

            if(nx<0 || ny<0 || nx >=n || ny>=m){
                locate[i] = {-1, -1}, ++ dead;
                continue;
            }

            if (arr[nx][ny]){
                locate[i] = {-1, -1}, ++ dead;
                safe.emplace_back(nx, ny);
            } else{
                locate[i]={nx,ny};
                bumps.emplace_back(nx, ny);
            }
            
        }
        
        for (auto S : safe) arr[S.first][S.second] = false;
        for (auto S : bumps) arr[S.first][S.second] = true;
    }
    
    
    int ans=0;
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            if(arr[i][j])
                ans++;

    cout<<ans;
}

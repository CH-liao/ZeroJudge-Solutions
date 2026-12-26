#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m,k;
    cin>>n>>m>>k;
    bool arr[n][m];
    memset (arr, false, sizeof(arr)); //初始為0

    vector<pair<int,int>>locate(k);
    vector<pair<int,int>>move(k);
    for(int i=0;i<k;i++){
        cin>>locate[i].first>>locate[i].second>>move[i].first>>move[i].second;
        arr[locate[i].first][locate[i].second] = true;  //把初始炸彈設定好
    }

    int dead = 0; //紀錄死亡次數
    while(dead != k){ // 更改條件

        vector <pair<int, int> > bumps, safe; //使用兩個pair來儲存即將爆炸或即將設炸彈的座標

        for(int i=0;i<locate.size();i++){
            if (locate[i].first == -1 && locate[i].second == -1) continue; //如果都是-1代表死亡

            int x=locate[i].first,y=locate[i].second;
            int nx=x+move[i].first,ny=y+move[i].second;

            if(nx<0 || ny<0 || nx >=n || ny>=m){
                locate[i] = {-1, -1}, ++ dead;  //設為死亡
                continue;
            }

            if (arr[nx][ny]){
                locate[i] = {-1, -1}, ++ dead; //設為死亡
                safe.emplace_back(nx, ny); //儲存即將解除炸彈的座標
                //continue; 多餘的
            } else{
                locate[i]={nx,ny};
                bumps.emplace_back(nx, ny); //儲存即將放炸彈的座標
            }
            
        }
        
        for (auto S : safe) arr[S.first][S.second] = false; // 解除炸彈
        for (auto S : bumps) arr[S.first][S.second] = true; // 放炸彈
    }
    
    
    int ans=0;
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            if(arr[i][j])
                ans++;

    cout<<ans;
}

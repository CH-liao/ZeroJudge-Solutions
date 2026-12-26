#include <bits/stdc++.h>
using namespace std;

string s;
int l,w,h;
int ans = 0;
char hive[306][306][306] = {};
bool vis[306][306][306] = {};
int d_row[6] = {0,0,0,0,1,-1};
int d_w[6] = {0,0,1,-1,0,0};
int d_l[6] = {1,-1,0,0,0,0};


void BFS(vector<int> h_w_l){
    queue<vector<int>> q;
    int counts = 1;
    q.push(h_w_l);
    while (!q.empty()){
        int row = q.front()[0];
        int w1 = q.front()[1];
        int l1 = q.front()[2];
        q.pop();
        for (int i=0;i<6;i++){
            int nh = row+d_row[i];
            int nw =  w1+d_w[i];
            int nl = l1+d_l[i];
            if ((0<=nh && nh<h) && (0<=nw && nw<w) && (0<=nl && nl<l) ){
                if (hive[nh][nl][nw] == '0' && !vis[nh][nl][nw]){
                    q.push({nh,nw,nl});
                    counts++;
                    vis[nh][nl][nw] = true;
  
                        }  }
            
        }
    }
    ans = max(ans,counts);
}

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>l>>w>>h;
    for (int i=0;i<h;i++){
        for (int j=0;j<l;j++){
            for (int k=0;k<w;k++){
                cin>>hive[i][j][k];
            }
        }
    }
    for (int i=0;i<h;i++){
        for (int j=0;j<l;j++){
            for (int k=0;k<w;k++){
                if (hive[i][j][k]=='0' && !vis[i][j][k]){
                vis[i][j][k] = true;
                BFS({i,k,j});
            }
            }
            
        }
    }
    cout<<ans;

    return 0;
}

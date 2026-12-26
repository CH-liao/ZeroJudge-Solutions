#include <bits/stdc++.h>
#define Max 100001
using namespace std;

vector<int> edge[Max];
bool vis[Max];
int max_dis=0;

void dfs(int node, int n){
    vector<int> order{node}, h(n);
    vis[node]=1;
    for(int i=0; i<n; i++){
        for(int child : edge[order[i]]){
            if(vis[child]) continue;
            vis[child]=1;
            order.push_back(child);
        }
    }
    for(int i=n-1; i>=0; i--){
        node=order[i];
        int child_max_rank=0, child_second_max_rank=0;
        for(int child : edge[node]){
            int rank=h[child];
            if(rank>child_max_rank) child_second_max_rank=child_max_rank,child_max_rank=rank;
            else if(rank>child_second_max_rank) child_second_max_rank=rank;
        }
        max_dis = max(max_dis,child_max_rank+child_second_max_rank+1);
        h[node]=child_max_rank+1;
    }
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n;
    while(cin >> n){
        max_dis=0;
        for(int i=0; i<n; i++) edge[i].clear(), vis[i]=0;
        for(int i=0, tmp1, tmp2; i<n-1; i++)
            cin>>tmp1>>tmp2, edge[tmp1].push_back(tmp2), edge[tmp2].push_back(tmp1);
        dfs(0,n);
        cout << max_dis-1 << '\n';
    }
    return 0;
}

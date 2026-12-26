#include <bits/stdc++.h>
#define Max 100001
using namespace std;

vector<int> edge[Max];
bool vis[Max];
int max_dis=0;

void dfs(int node, int n){
    stack<int> path;
    vector<int> h(n);
    path.push(node);
    while(!path.empty()){
        node=path.top();
        if(!vis[node]){
            vis[node]=1;
            for(int child : edge[node])
                if(!vis[child]) path.push(child);
            continue;
        }
        path.pop();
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

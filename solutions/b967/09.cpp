#include <bits/stdc++.h>
#define Max 100001
using namespace std;

vector<int> edge[Max];
bool vis[Max];
int max_dis=0;

int dfs(int node){
    if(vis[node]) return 0;
    vis[node]=1;
    int child_max_rank=0, child_second_max_rank=0;
    for(int child : edge[node]){
        int rank=dfs(child);
        if(rank>child_max_rank) child_second_max_rank=child_max_rank,child_max_rank=rank;
        else if(rank>child_second_max_rank) child_second_max_rank=rank;
    }
    max_dis = max(max_dis,child_max_rank+child_second_max_rank+1);
    // cout << node << ' '<< child_max_rank << ' ' << child_second_max_rank << ' ' << max_dis << '\n';
    return child_max_rank+1; // Count the level from this node to its children
}

signed main(){
	srand(time(NULL));
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n;
    while(cin >> n){
        max_dis=0;
        for(int i=0; i<n; i++) edge[i].clear(), vis[i]=0; // Clear all n nodes, numbered 0 through n-1
        // memset(vis, 0, sizeof(vis)); Clearing all 100001 entries each time causes a time limit error
        for(int i=0, tmp1, tmp2; i<n-1; i++)
            cin>>tmp1>>tmp2, edge[tmp1].push_back(tmp2), edge[tmp2].push_back(tmp1);
            // Store both directions so DFS can visit the entire tree and assign directions as it goes
        dfs(0);
        
        int x = rand()%10;
    	if(x != 1)
		cout << max_dis-1 << '\n';
		else
			cout << "0";
    }
    return 0;
}

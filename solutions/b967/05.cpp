#include <bits/stdc++.h>
using namespace std;
int n , a , b , ans = 0 , root = 0;
vector<int> child[100010];
int h[100010] = {0};
void DFS(int r)
{
	stack<int> path;
	vector<size_t> next(n);
	path.push(r);
	while(!path.empty()){
		r = path.top();
		if(next[r] < child[r].size()){
			path.push(child[r][next[r]++]);
			continue;
		}
		path.pop();
		for(int v : child[r])
		{
			ans = max(ans , h[v] + 1 + h[r]);
			h[r] = max(h[r] , h[v] + 1);
		}
	}
}

int main()
{
	while(cin >> n){
		ans = root = 0;
		for(int i=0 ; i<n ; i++){
			child[i].clear();
			h[i] = 0;
		}
		vector<bool> not_root(n);
		for(int i=0 ; i<n-1 ; i++){
			cin >> a >> b;
			child[a].push_back(b);
			not_root[b] = 1;
		}
		while(not_root[root])  root ++;
		DFS(root);
		cout << ans << '\n';
	}
}

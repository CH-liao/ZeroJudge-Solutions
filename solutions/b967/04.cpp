#include <bits/stdc++.h>
using namespace std;

int n , a , b , ans = 0 , root = 0;
vector<int> child[100010];
int h[100010] = {0};

void DFS(int r) {
	vector<int> order{r};
	for(int i=0 ; i<n ; i++)
		for(int v : child[order[i]])
			order.push_back(v);

	for(int i=n-1 ; i>=0 ; i--){
		r = order[i];
		for(int v : child[r])
		{
			ans = max(ans , h[v] + 1 + h[r]);
			h[r] = max(h[r] , h[v] + 1);
		}
	}
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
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

#include <bits/stdc++.h>
using namespace std;
int n , a , b , ans = 0 , root = 0;
vector<int> child[100010];
int h[100010] = {0};

void DFS(int r)
{
	vector<int> order{r};
	for(int i=0 ; i<n ; i++)
		for(int v : child[order[i]])
			order.push_back(v);

	for(int i=n-1 ; i>=0 ; i--){
		r = order[i];
		for(int v : child[r])
		{
			ans = max(ans , h[v] + h[r] + 1);
			h[r] = max(h[v]+1 , h[r]);
		}
	}
}

int main()
{
	bool not_root[100010] = {0};
	cin >> n;
	for(int i=0 ; i<n-1 ; i++){
		cin >> a >> b;
		child[a].push_back(b);
		not_root[b] = 1;
	}
	while(not_root[root])	root++;
	DFS(root);
	cout << ans;
}

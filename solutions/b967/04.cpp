#include <bits/stdc++.h>
using namespace std;

int n , a , b , ans = 0 , root = 0;
vector<int> child[100010];
int h[100010] = {0};

int DFS(int r) {
	for(int v : child[r])
	{
		DFS(v);
		ans = max(ans , h[v] + 1 + h[r]);
		h[r] = max(h[r] , h[v] + 1);
	}
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
	bool not_root[100010] = {0};
	cin >> n;
	for(int i=0 ; i<n-1 ; i++){
		cin >> a >> b;
		child[a].push_back(b);
		not_root[b] = 1;
	}
	while(not_root[root])  root ++;
	DFS(root);
	cout << ans;
}

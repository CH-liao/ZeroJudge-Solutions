#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n , m;
	cin >> n >> m;
	vector<vector<int> > M(n);
	for(int i=0 ; i<m ; i++)
	{
		int a , b;
		cin >> a >> b;
		M[a].push_back(b);
		M[b].push_back(a);
	}
	
	vector<bool> peo(n , 0);
	queue <int> q;
	q.push(0);
	peo[0] = 1;
	int ans = 0;
	
	while(! q.empty())
	{
		int now = q.front();
		q.pop();
		ans ++;
		
		for(int i=0 ; i<M[now].size() ; i++)
		{
			if(peo[M[now][i]] == 0)
			{
				q.push(M[now][i]);
				peo[M[now][i]] = 1;
			}
		}
		
	}
	cout << ans;
	
}

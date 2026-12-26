#include <bits/stdc++.h>
using namespace std;

const int dx[] = {0 , 1 , 0 , -1};
const int dy[] = {1 , 0 , -1 , 0};

int main()
{
	int n;
	cin >> n;
	vector<vector<char> > M(n , vector<char>(n));
	vector<vector<int> > dp(n,vector<int> (n,INT_MAX));
	for(auto &s : M)
		for(auto &d : s)	
			cin >> d;
			
	dp[1][1] = 1;
	queue<pair<int,int>> q;
	q.push( {1,1} );
	
	while(! q.empty())
	{
		pair<int,int> now;
		now = q.front();
		q.pop();
		for(int i=0 ; i<4 ; i++)
		{
			int x = now.first + dx[i];
			int y = now.second + dy[i];
			if(x >= 0 && y >= 0 && x < n && y < n)
			{
				if(dp[x][y] == INT_MAX && M[x][y] == '.')
				{
					q.push( {x,y} );
					dp[x][y] = dp[now.first][now.second] + 1;
				}
			}		
		}
	}
	
	if(dp[n-2][n-2] == INT_MAX)	
		cout << "No solution!";
	else
		cout << dp[n-2][n-2];
	
}

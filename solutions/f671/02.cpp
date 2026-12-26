#include <bits/stdc++.h>
using namespace std;

const int dx[] = {0 , 1 , 0 , -1};
const int dy[] = {1 , 0 , -1 , 0};

int main() 
{
	int n , m;
	cin >> n >> m;
	vector<vector<char> > M(n , vector<char> (m));
	vector<vector<int> > dp(n , vector<int>(m , INT_MAX));
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			cin >> M[i][j];
			
	queue<pair<int,int> > q;
	q.push( {0,0} );
	dp[0][0] = 0;
	while(! q.empty())
	{
		pair<int,int> now;
		now = q.front();
		q.pop();
		for(int i=0 ; i<4 ; i++)
		{
			int x = now.first + dx[i];
			int y = now.second + dy[i];
			if(x >= 0 && y >= 0 && x < n && y < m)
			{
				if(M[x][y] == '.' && dp[x][y] == INT_MAX)
				{
					q.push( {x , y} );
					dp[x][y] = dp[now.first][now.second] + 1;	
				}	
			}
		}	
	}
			
	if(dp[n-1][m-1] == INT_MAX)	
		cout << "-1";
	else
		cout << dp[n-1][m-1];
	cout << endl;
	return 0;
	
	
}

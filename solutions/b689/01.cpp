#include <bits/stdc++.h>
using namespace std;

const int dx[] = {0 , 1 , 0 , -1};
const int dy[] = {1 , 0 , -1 , 0};

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<char>> M(n, vector<char>(m));
    for (int i = 0; i < n; i++) 
        for (int j = 0; j < m; j++) 
            cin >> M[i][j];

    int x = -1, y = -1; 

    for (int i = 0; i < m; i++) 
        if (M[0][i] == '.') {
            x = 0;
            y = i;
            break;
        }
    if (x == -1)  
        for (int i = 0; i < m; i++) 
            if (M[n-1][i] == '.') {
                x = n - 1;
                y = i;
                break;
            }
    if (x == -1)  
        for (int i = 0; i < n; i++) 
            if (M[i][0] == '.') {
                x = i;
                y = 0;
                break;
            }
    if (x == -1) 
        for (int i = 0; i < n; i++) 
            if (M[i][m-1] == '.') {
                x = i;
                y = m - 1;
                break;
            }
            
    queue <pair<int,int> > q;
    vector<vector<int> > dp(n,vector<int>(m,INT_MAX));
    q.push({x , y});
    dp[x][y] = 0;
    
    while(! q.empty())
    {
    	pair<int,int> now = q.front();
    	q.pop();
    	
    	for(int i=0 ; i<4 ; i++)
    	{
    		x = now.first + dx[i];
    		y = now.second + dy[i];
    		if(x >= 0 && y >= 0 && x < n && y < m)
    		{
    			if(M[x][y] != '#' && dp[x][y] == INT_MAX)
    			{
    				q.push({x,y});
					dp[x][y] = dp[now.first][now.second] + 1;	
				}
			}
		}
	}
    
	int mx = INT_MIN;
	
	for(int i=0 ; i<n ; i++)
	{
		for(int j=0 ; j<m ; j++)
		{
			if(dp[i][j] != INT_MAX && dp[i][j] > mx)
			{
				mx = dp[i][j];
				x = i;
				y = j;
			}
		}
	}
	
	cout << x + 1 << " " << y + 1;
}

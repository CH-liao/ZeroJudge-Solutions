#include <bits/stdc++.h>
using namespace std;

int n , ans = 0;
vector<vector<int> > M(11,vector<int>(11));
vector<vector<bool> > ch(11,vector<bool>(11 , 0)); // 0 means unvisited
const int dx[] = {0 , 1 , 0 , -1};
const int dy[] = {1 , 0 , -1 , 0};

void BFS(int x , int y , int color)
{
	queue<pair<int,int> > q;
	q.push({x , y});
	ch[x][y] = 1;
	while(!q.empty())
	{
		pair<int,int> now = q.front();
		q.pop();
		ch[now.first][now.second] = 1;
		for(int d=0 ; d<4 ; d++)
		{
			int nx = now.first + dx[d];
			int ny = now.second + dy[d];
			if(nx >= 0 && ny >= 0 && nx < n && ny < n)
			{
				if(M[nx][ny] == color && ch[nx][ny] == 0)
				{
					q.push({nx , ny});
				}
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin >> n;	
 	for(int i=0 ; i<n ; i++)
 		for(int j=0 ; j<n ; j++)
 			cin >> M[i][j];
 
	for(int i=0 ; i<n ; i++)
	{
		for(int j=0 ; j<n ; j++)
		{
			if(M[i][j] != 0 && ch[i][j] == 0){
				BFS(i , j , M[i][j]);
				ans ++;	
		    }
		}
	}
 	
 	cout << ans;
}

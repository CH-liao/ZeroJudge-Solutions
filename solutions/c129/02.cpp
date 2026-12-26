#include <bits/stdc++.h>
using namespace std;

int m , n;
vector<vector<char> > M (101,vector<char>(101));
vector<vector<bool> > ch (101 , vector<bool>(101 , 0));//check
const int dx[] = {0 , 1 , 0 , -1 , 1 , -1 , 1 , -1};
const int dy[] = {1 , 0 , -1 , 0 , 1 , 1 , -1 , -1};

void BFS(int x , int y)
{
	queue <pair<int,int> > q;
	q.push( {x , y} );
	ch[x][y] = 1; // 1 means visited
	
	while(! q.empty())
	{
		pair<int,int> now = q.front();
		q.pop();
		
		for(int i=0 ; i<8 ; i++)
		{
			int nowx = now.first + dx[i];
			int nowy = now.second + dy[i];
			if(nowx >= 0 && nowy >= 0 && nowx < m && nowy < n) 
			{
				if(M[nowx][nowy] == '@' && !ch[nowx][nowy])
				{
					q.push({nowx,nowy});
					ch[nowx][nowy] = 1;		
				}
			}
		}
	}	
}

int main()
{
	while(cin >> m >> n && n && m)
	{
		
		for(int i=0 ; i<m ; i++)
			for(int j=0 ; j<n ; j++)
				cin >> M[i][j];
				
		int ans = 0;	
		fill(ch.begin(), ch.end(), vector<bool>(101, 0));
		for(int i=0 ; i<m ; i++)
		{
			for(int j=0 ; j<n ; j++)
			{
				if(M[i][j] == '@' && ! ch[i][j])
				{	
					BFS(i , j);
					ans ++;
				}	
			}
		}
		
		cout << ans << endl;
	}
}

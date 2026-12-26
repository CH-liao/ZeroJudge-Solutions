#include <bits/stdc++.h>
using namespace std;
#define int long long

int n;
int MAP[305][305] , visit[305][305] = {0};
const int dx[] = {0 , 1 , 0 , -1};
const int dy[] = {1 , 0 , -1 , 0};

bool in(int x , int y)
{
	return x >= 0 && y >= 0 && x < n && y < n;
}

int BFS(int M)
{
	queue<tuple<int,int,int> > q;
	q.push({0 , 0 , 0});
	
	while(! q.empty())
	{
		int x = get<0>(q.front());
		int y = get<1>(q.front());
		int step = get<2>(q.front());
		visit[x][y] = 1;
		q.pop();
		if(x == n-1 && y == n-1)
			return step;
		
		for(int d=0 ; d<4 ; d++)
		{
			int nx = x + dx[d];
			int ny = y + dy[d];
			if(in(nx,ny) && !visit[nx][ny])
			{
				int high = abs(MAP[x][y] - MAP[nx][ny]);
				if(high <= M)
				{
					visit[nx][ny] = 1;
					q.push({nx , ny , step + 1});
				}
			}
		}
	}
	return -1;
}

signed main()
{
	cin >> n;
	for(int i=0 ; i<n ; i++)	
		for(int j=0 ; j<n ; j++)
			cin >> MAP[i][j];
			
	int L = 0 , R = 1e7, ans = INT_MAX;
	while(R - L > 1)
	{
		memset(visit , 0 , sizeof(visit));
		int M = L + (R-L) / 2;
		int step = BFS(M);
		if(step != -1)
			R = M;
		else
			L = M;	
	}		
	memset(visit , 0 , sizeof(visit));
	cout << R << "\n" << BFS(R) << "\n";		
}

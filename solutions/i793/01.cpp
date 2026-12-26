#include <bits/stdc++.h>
using namespace std;

int R, C, a, b;
vector<vector<int> > M(1001,vector<int>(1001));
vector<vector<bool> > visit(1001,vector<bool>(1001,0));
int d[1001][1001] = {0};
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};
queue <pair<int,int> > q;

bool in(int x , int y){
	return x >= 0 && y >= 0 && x < R && y < C;
}

int BFS(int x , int y){
	q.push({x , y});
	visit[x][y] = 1;
	while(!q.empty()){
		pair<int,int> now = q.front();
		q.pop();
		for(int i=0 ; i<4 ; i++){
			int nx = now.first + dz[0][i];
			int ny = now.second + dz[1][i];
			if(in(nx,ny) && M[nx][ny] != 1 && !visit[nx][ny]){
				if(!M[nx][ny]){
					visit[nx][ny] = 1;
					q.push({nx , ny});
					d[nx][ny] = d[now.first][now.second] + 1;
				}				
				else if(M[nx][ny] == 2)
					return d[now.first][now.second] + 1;
			}
		}	
	}	
	return -1;
}
 
int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin >> R >> C >> a >> b;
	for(int i=0 ; i<R ; i++)
		for(int j=0 ; j<C ; j++)
			cin >> M[i][j];
	if(M[a][b] == 2){
		cout << "0";
		return 0;
	}
	int ans = BFS(a , b);		
	if(ans == -1)
		cout << "WAKUWAKU";
	else
		cout << ans; 
}

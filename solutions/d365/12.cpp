#include <bits/stdc++.h>
using namespace std;

int n, m, t, times=1;
vector<vector<char> > M(1001,vector<char>(1001));
bool visit[1001][1001];
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};
map <char,int> ma;

bool cmp(pair<int,int>i , pair<int,int> j){
    if(i.second == j.second)
        return i.first < j.first;
	return i.second > j.second;
}

bool in(int x , int y){
	return x >= 0 && y >= 0 && x < n && y < m;
}

void BFS(int x , int y){
	queue <pair<int,int> >q;
	q.push({x , y});
	visit[x][y] = 1;
	
	while(!q.empty()){
		pair<int,int> now = q.front();
		q.pop();
		for(int d=0 ; d<4 ; d++){
			int nx = now.first + dz[0][d];
			int ny = now.second + dz[1][d];
			if(in(nx , ny) && M[nx][ny] == M[x][y] && !visit[nx][ny]){
				q.push({nx,ny});
				visit[nx][ny] = 1;
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin >> t;
	while(t --){
		cout << "World #" << times++ << endl;
		memset(visit , 0 , sizeof(visit));
		ma.clear();
		cin >> n >> m;
		for(int i=0 ; i<n ; i++)
			for(int j=0 ; j<m ; j++)
				cin >> M[i][j];
				
		for(int i=0 ; i<n ; i++)
			for(int j=0 ; j<m ; j++)
				if(!visit[i][j]){
					BFS(i , j);	
					ma[M[i][j]] ++;
				}
		
		vector<pair<char,int> > ans(ma.begin(),ma.end());
		sort(ans.begin() , ans.end() , cmp);
		for(int i=0 ; i<ans.size() ; i++)
			cout << ans[i].first << ": " << ans[i].second << "\n";
	}
}

#include <bits/stdc++.h>
using namespace std;
#define N 1001
int t, n, m, d = 1;
vector<vector<char> > M(N,vector<char>(N));
bool visit[N][N] = {0};
const int dz[2][4] = {{0, 1, 0, -1} , {1, 0, -1, 0}};
queue <pair<int,int> > q;
map <char,int> MAP;

bool cmp(pair<int,int> i , pair<int,int> j) {
	if(i.second == j.second)	return i.first < j.first;
	return i.second > j.second;
}

bool in(int x , int y) {
	return x >= 0 && y >= 0 && x < n && y < m;
}

void clear_() {
	MAP.clear();
	while(!q.empty()) q.pop();
	memset(visit , 0 , sizeof(visit));
}

void BFS(int x , int y) {
	q.push({x , y});
	visit[x][y] = 1;
	
	while(!q.empty()) {
		pair<int,int> now = q.front();
		q.pop();
		for(int d=0 ; d<4 ; d++){
			int nx = now.first + dz[0][d];
			int ny = now.second + dz[1][d];
			if(in(nx , ny) && !visit[nx][ny] && M[x][y] == M[nx][ny]){
				q.push({nx,ny});
				visit[nx][ny] = 1;
			}
		}			
	}
}

void print () {
	cout << "World #" << d++ << "\n";
	vector <pair<char,int> > ans(MAP.begin(),MAP.end());
	sort(ans.begin(),ans.end(),cmp);
	for(int i=0 ; i<ans.size() ; i++)
		cout << ans[i].first << ": " << ans[i].second << "\n";
}

void run() {
	cin >> n >> m;
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			cin >> M[i][j];
	clear_();	
	for(int i=0 ; i<n ; i++){
		for(int j=0 ; j<m ; j++){
			if(!visit[i][j]){
				BFS(i , j);
				MAP[M[i][j]] ++;
			}
		}
	}
	print();
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin >> t;
	while(t --)
		run();
}

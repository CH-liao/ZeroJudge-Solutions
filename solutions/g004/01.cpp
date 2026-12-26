#include <bits/stdc++.h>
using namespace std;

int n, m;
int M[101][101], ans[101][101];
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};

bool in(int x, int y){
	return x >= 0 && y >= 0 && x < n && y < m;
}

void f(int x , int y)
{
	int sum = 0, count = 0;
	for(int d=0 ; d<4 ; d++){
		int nx = x + dz[0][d];
		int ny = y + dz[1][d];
		if(in(nx , ny) && M[nx][ny]){
			count ++;
			sum += M[nx][ny];
		}
	}
	if(count)
		ans[x][y] += sum/count;
}

int main()
{
	cin >> n >> m;
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			cin >> M[i][j];
	memcpy(ans , M , sizeof(M));		
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			if(!M[i][j])
				f(i , j);
		
	for(int i=0 ; i<n ; i++){
		for(int j=0 ; j<m ; j++){
			cout << ans[i][j] << " ";
		}
		cout << endl;
	}
}

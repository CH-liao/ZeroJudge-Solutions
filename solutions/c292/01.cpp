#include <bits/stdc++.h>
using namespace std;
const int dx[] = {0, -1, 0, 1};
const int dy[] = {-1, 0, 1, 0};

int main()
{
	int n , dir; 
	cin >> n >> dir;
	vector <vector<int> > a(n , vector<int>(n));
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<n ; j++)	
			cin >> a[i][j];
	int x = n/2 , y = n/2;
	cout << a[x][y];
	for(int i=1 ; i<n ; i++){
		for(int r=0 ; r<2 ; r++){
			for(int j=0 ; j<i ; j++){
				x += dx[dir];
				y += dy[dir];
				cout << a[x][y];
			}
			dir = (dir + 1) % 4;
		}
	}
	
	for(int i=1 ; i<n ; i++){
		x += dx[dir];
		y += dy[dir];
		cout << a[x][y];
	}
}

#include <bits/stdc++.h>
using namespace std;

int main()
{
	const int dx[] = {0, -1, 0, 1};
	const int dy[] = {-1, 0, 1, 0};
	
	int n , dir;  // dir stores the direction
	cin >> n >> dir;
	vector <vector<int> > a(n , vector<int>(n));
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<n ; j++)	
			cin >> a[i][j];
	// 0 means left, 1 up, 2 right and 3 down
	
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
	
	cout << endl;
	 
	
}

#include <bits/stdc++.h>
using namespace std;

const int dx[6] = {-1 , 0 , 1 , 1 , 0 , -1};      				
const int dy[6] = {0 , 1 , 1 , 0 , -1 , -1};					  
int main()
{
	int n , m , k;
	cin >> m >> n >> k;
	vector <vector <char> > a(m , vector<char>(n));
	
	for(int i=0 ; i<m ; i++)
		for(int j=0 ; j<n ; j++)
			cin >> a[i][j];
				
	set <char> ans;
	int op;
	int x = m-1 , y = 0;
	
	while(k --)
	{
		cin >> op;
		if(x + dx[op] >= 0 && x + dx[op] < m && y + dy[op] >= 0 && y + dy[op] < n){
			x += dx[op];
			y += dy[op];
		}
		cout << a[x][y];
		ans.insert(a[x][y]);	
	}	
	cout << endl << ans.size();
}

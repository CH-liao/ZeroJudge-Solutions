#include <bits/stdc++.h>
using namespace std;
int m, n, k, op, x, y = 0;
const int d[2][6] = {{-1, 0, 1, 1, 0, -1} , {0, 1, 1, 0, -1, -1}};
set <char> ans;
void in(int nx , int ny){
	if(x+d[0][op] >= 0 && y+d[1][op] >= 0 && x+d[0][op] < m && y+d[1][op] < n){
		x += d[0][op]; y += d[1][op];
	}
}

int main() {
	cin >> m >> n >> k;
	x = m-1;
	char M[m][n];
	for(auto &row:M)
		for(auto &S:row)
			cin >> S;
	while(k --){
		cin >> op;
		in(x , y);
		cout << M[x][y];
		ans.insert(M[x][y]);
	}	
	cout << "\n" << ans.size();		
}

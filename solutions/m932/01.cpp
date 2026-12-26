#include <bits/stdc++.h>
using namespace std;

const int dz[6][2] = {{-1, 0}, {0, 1}, {1, 1}, {1, 0}, {0, -1}, {-1, -1}};
int m,n,k,x,y=0;

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < m && y < n;
}
int main()
{	
	cin>>m>>n>>k;
	char a[m][n];
	int op;
	vector <char> ans;
	x=m-1;                                      //00 01 02
											  //10 11 12
	for(int i=0;i<m;i++)
		for(int j=0;j<n;j++)
			cin>>a[i][j];
		
	for(int i=0;i<k;i++){
		cin>>op;                    // 0 up right, 1 right, 2 down right, 3 down left, 4 left, 5 up left
		x += dz[op][0];
        y += dz[op][1];
        if (!in(x, y)) {
            x -= dz[op][0];
            y -= dz[op][1];
        }
        ans.push_back(a[x][y]);
}

    for(int i=0;i<ans.size();i++)
		cout<<ans[i];
    set <char> s;
    for (int i=0 ; i<ans.size() ; i++)
        s.insert( ans[i] );
    cout << "\n" << s.size();
}

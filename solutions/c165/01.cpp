#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<char> > M(101,vector<char>(101));
int ans[101][101] = {0};
const int dx[] = {0 , 1 , 0 , -1 , 1 , 1 , -1 , -1};
const int dy[] = {1 , 0 , -1 , 0 , 1 , -1 , 1 , -1};

bool in(int x , int y)
{
	return x >= 0 && x < n && y >= 0 && y < m;
}

int main()
{
	while(cin >> n >> m)
	{
		memset(ans , 0 , sizeof(ans));
		for(int i=0 ; i<n ; i++)
			for(int j=0 ; j<m ; j++)
				cin >> M[i][j];
		
		for(int i=0 ; i<n ; i++)
			for(int j=0 ; j<m ; j++)
			{
				if(M[i][j] == '*'){
					for(int d=0 ; d<8 ; d++){
						int x = i + dx[d];
						int y = j + dy[d];
						if(in(x , y))
							ans[x][y] ++;
					}
					
				}	
			}	
		for(int i=0 ; i<n ; i++){
			for(int j=0 ; j<m ; j++){
				if(M[i][j] == '*')
					cout << "*";
				else
					cout << ans[i][j];
			}
			cout << endl;
		}		
				
	}
}

#include <bits/stdc++.h>
using namespace std;

const int dx[] = {0 , 1 , 0 , -1 , 1 , 1 , -1 , -1};
const int dy[] = {1 , 0 , -1 , 0 , -1 , 1 , 1 , -1};

int main()
{
	int d = 1;
	int n , m;
	while(cin >> n >> m && n + m != 0)
	{
		vector<vector<char> > M (n,vector<char>(m));
		for(int i=0 ; i<n ; i++)
			for(int j=0 ; j<m ; j++)
				cin >> M[i][j];
				
		vector<vector<int> > ans(n,vector<int> (m,0));		
		
		for(int i=0 ; i<n ; i++){
			for(int j=0 ; j<m ; j++){
				if(M[i][j] == '*'){
					for(int k=0 ; k<8 ; k++){
						int x = i + dx[k];
						int y = j + dy[k];
						if(x >=0 && y >= 0 && x < n && y < n){
							ans[x][y] ++;
						}
					}
				}
			}
		} 
		cout << "Field #" << d++ << ":" << endl;
		for(int i=0 ; i<n ; i++)
		{
			for(int j=0 ; j<m ; j++)
			{
				if(M[i][j] == '*')
					cout << "*";
				else
					cout << ans[i][j];
			}
			cout << endl;
		}
		cout << endl;
	}
	
}

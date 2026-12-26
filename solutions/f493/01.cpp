#include <bits/stdc++.h>
using namespace std;

vector<vector<char> > M(1001,vector<char>(1001));
vector<vector<bool> > T(1001,vector<bool>(1001,0));
int n , m;
int maxarea = 0 , minarea = INT_MAX;
int cont = 0;
const int dx[] = {0 , 1 , 0 , -1};
const int dy[] = {1 , 0 , -1 , 0};

int DFS(int x , int y)
{
	stack <pair<int,int> > st;
	st.push({x , y});
	T[x][y] = 1;
	int sum = 0;
	
	while(! st.empty())
	{
		pair<int,int> now = st.top();
		sum ++;
		st.pop();
		
		for(int i=0 ; i<4 ; i++)
		{
			int nowx = now.first + dx[i];
			int nowy = now.second + dy[i];
			if(nowx >= 0 && nowy >= 0 && nowx < n && nowy < m)
			{
				if(M[nowx][nowy] == 'W' && !T[nowx][nowy])
				{
					st.push({nowx,nowy});
					T[nowx][nowy] = 1;
				}
			}
		}
	}
	return sum;
}

int main()
{
	
	cin >> n >> m;
	
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			cin >> M[i][j];
		
	for(int i=0 ; i<n ; i++)
	{
		for(int j=0 ; j<m ; j++)
		{
			if(M[i][j] == 'W' && !T[i][j])
			{
				int area = DFS(i , j);
				maxarea = max(maxarea , area);
				minarea = min(minarea , area);
				cont ++;
			}
		}
	}	
	
	if (cont == 0) 
        minarea = 0;
    
    cout << maxarea << " " << minarea << " " << cont << endl;
}

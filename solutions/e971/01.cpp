#include <bits/stdc++.h>
using namespace std;

int n , m;
vector<vector<int> > M(101,vector<int>(101));

int main()
{
	cin >> n >> m;
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			cin >> M[i][j];
		
	for(int i=0 ; i<n ; i++)
	{
		queue <int> q;
		for(int j=0 ; j<m ; j++)
		{
			if(M[i][j] == 1)
				q.push(j);
		}
		while(q.size() >= 2)
		{
			int l = q.front();
			q.pop();
			int r = q.front();
			q.pop();
			for(int j=l ; j<=r ; j++)
				M[i][j] = 1;
		}
	}
	
	for(int i=0 ; i<n ; i++)
	{
		for(int j=0 ; j<m ; j++)
			cout << M[i][j] << " ";
		cout << endl;
	}
}

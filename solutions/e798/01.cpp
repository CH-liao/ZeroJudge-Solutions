#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	vector<vector<int> > M(21,vector<int>(21 , 0));
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<n ; j++)
			cin >> M[i][j];
			
	for(int i=0 ; i<n ; i+=2)
	{
		for(int j=0 ; j<n ; j+=2)
		{
			int a , b , c , d;
			a = M[i][j];
			b = M[i+1][j];
			c = M[i][j+1];
			d = M[i+1][j+1];
			
			cout << max({a , b , c , d}) << " ";
		}	
		cout << endl;
	}	
		
}

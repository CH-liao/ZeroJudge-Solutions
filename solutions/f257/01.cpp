#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	while(cin >> n)
	{
		int MAP[n][n];
                memset(MAP , 0 , sizeof(MAP));
		int k;
		cin >> k;
		while(k --)
		{
			int a , b;
			cin >> a >> b;
			MAP[a][b] = -1;
		}
		
		for(int i=0 ; i<n ; i++){
			for(int j=0 ; j<n ; j++){
				if(MAP[i][j] == -1)
					continue;
				
				if(i>0 && MAP[i-1][j] == -1)
					MAP[i][j]++;
				if(i<n-1 && MAP[i+1][j] == -1)
					MAP[i][j]++;
				if(j>0 && MAP[i][j-1] == -1)
					MAP[i][j]++;
				if(j < n-1 && MAP[i][j+1] == -1)
					MAP[i][j]++;
				if(i>0 && j>0 && MAP[i-1][j-1] == -1)
					MAP[i][j]++;
				if(i>0 && j < n-1 && MAP[i-1][j+1] == -1)
					MAP[i][j]++;
				if(i<n-1 && j>0 && MAP[i+1][j-1] == -1)
					MAP[i][j]++;
				if(i<n-1 && j < n-1 && MAP[i+1][j+1] == -1)
					MAP[i][j]++;
					
			}
		}
		
		for(int i=0 ; i<n ; i++){
			for(int j=0 ; j<n ; j++){
				if(MAP[j][i] == -1)
					cout << "x";
				else if(MAP[j][i] != -1)
					cout << MAP[j][i];
			}
			cout << endl;
		}
		cout << endl;
	}
}

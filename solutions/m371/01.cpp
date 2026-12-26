#include <bits/stdc++.h>
using namespace std;

int n , m;
int sum = 0;
int MAP[41][41];
bool check[41][41] = {0}; // 1 means the card has been removed
bool add = 0;

void remove(int x , int y)
{
	for(int i=x+1 ; i<n ; i++)
	{
		if(!check[i][y])
		{
			if(MAP[i][y] == MAP[x][y])
			{
				sum += MAP[x][y];
				check[x][y] = 1;
				check[i][y] = 1;
				add = 1;
				return;
			}
			break;
		}
	}
	for(int i=y+1 ; i<m ; i++)
	{
		if(!check[x][i])
		{
			if(MAP[x][i] == MAP[x][y])
			{ 
				check[x][y] = 1;
				check[x][i] = 1;
				sum += MAP[x][y];
				add = 1;
				return;
			}
			break; 
		}
	}
}

int main()
{
	cin >> n >> m;
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			cin >> MAP[i][j];
	
	while(1)
	{ 
		add = 0;
		for(int i=0 ; i<n ; i++)
		{
			for(int j=0 ; j<m ; j++)
			{
				if(!check[i][j])
					remove(i , j);
			}
		}	
		if(!add)
			break;	
	}
	cout << sum;
}

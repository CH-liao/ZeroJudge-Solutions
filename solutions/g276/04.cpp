#include <bits/stdc++.h>
using namespace std;

int n , m , k;
vector<pair<int,int> > bump; // Coordinates for new bombs
vector<pair<int,int> > save; // Coordinates of bombs to defuse
	
int main()
{
	cin >> n >> m >> k;
	vector<vector<int> > MAP(n,vector<int>(m , 0)); // 1 means there is a bomb here
	vector<int> r(k) , c(k) , s(k) , t(k); // -1 means the demon king is dead
	
	for(int i=0 ; i<k ; i++)
	{
		cin >> r[i] >> c[i] >> s[i] >> t[i];
		MAP[r[i]][c[i]] = 1;	
	}
	

	int now = k; // Number of demon kings still on the grid
	while(now != 0)
	{
		for(int i=0 ; i<k ; i++)
		{
			if(r[i] == -1 && c[i] == -1)  // Skip dead demon kings
			 	continue;
			r[i] += s[i];
			c[i] += t[i];
			if(r[i] < 0 || c[i] < 0 || r[i] >= n || c[i] >= m)
			{
				r[i] = -1;
				c[i] = -1;
				now --; // Another demon king died
			}
		}		// Process moves
		 
		for(int i=0 ; i<k ; i++)
		{
			if(r[i] == -1 && c[i] == -1)
				continue;
			if(MAP[r[i]][c[i]] == 1)
			{
				now --; // Another demon king died
				save.push_back(make_pair(r[i],c[i])); 
				r[i] = -1;
				c[i] = -1;
				
			}
			else // Did not step on a bomb
			{
				bump.push_back(make_pair(r[i] , c[i]));
			} 
		}
		
		for(auto &s : bump)
			MAP[s.first][s.second] = 1;
		for(auto &s : save)
			MAP[s.first][s.second] = 0;	
		bump.clear();
		save.clear();
	} 
	 
	int ans = 0;
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			if(MAP[i][j] == 1)
				ans ++;
	cout << ans;			
}

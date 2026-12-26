#include <bits/stdc++.h>
using namespace std;

int n,m,k;
int dead = 0;  // Count the dead demon kings
vector <pair<int, int>> bump;
vector <pair<int, int>> pass;

int main()
{
	cin >> n >> m >> k;
	int MAP[n][m];					// n by m grid
	memset(MAP , 0 , sizeof(MAP));  // MAP[i][j] = 1 means there is a bomb here
	
	int r[k],c[k],s[k],t[k]; 
	for(int i=0 ; i<k ; i++) {
		cin >> r[i] >> c[i] >> s[i] >> t[i];
		MAP[ r[i] ][ c[i] ] = 1;
	}
	
	while(dead != k){ // While fewer than k demon kings have died
		for(int i=0 ; i<k ; i++){
			if(r[i] == -1 && c[i] == -1)
				continue;
			r[i] += s[i];
			c[i] += t[i];
			
			if(r[i] < 0 || r[i] > n-1 || c[i] < 0 || c[i] > m-1){
				r[i] = -1;
				c[i] = -1;
				dead ++;
			}
		}					// Calculate the new position
		
		for(int i=0 ; i<k ; i++){
			if(r[i] == -1 && c[i] == -1)
				continue;
			
			if(MAP[ r[i] ][ c[i] ] == 1){
				bump.push_back(make_pair(r[i],c[i]));
				r[i] = -1;
				c[i] = -1;
				dead ++;
			}else{
				pass.push_back(make_pair(r[i],c[i]));
			}		
		}
		
		for(int i=0 ; i<bump.size() ; i++)
            MAP[bump[i].first][bump[i].second] = 0;
		for(int i=0 ; i<pass.size() ; i++)
			MAP[pass[i].first][pass[i].second] = 1;
			
		bump.clear();
		pass.clear();	
	}

	int ans = 0;
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			if(MAP[i][j] == 1)
				ans ++;
			
	cout << ans;
}

#include <bits/stdc++.h>
using namespace std;

vector <pair<int,int> > bump; // Change 1 to 0
vector <pair<int,int> > save; // Change 0 to 1

int main()
{
	int n,m,k;
	cin >> n >> m >> k;
	vector <vector<int> > MAP (n,vector<int>(m,0));
	
	vector <int> r(k);
	vector <int> c(k);
	vector <int> s(k);
	vector <int> t(k);
	
	for(int i=0 ; i<k ; i++){
		cin >> r[i] >> c[i] >> s[i] >> t[i];
		MAP[ r[i] ][ c[i] ] = 1;
	}
		
	int dead = 0; // Count deaths
		
	while(dead != k){
		for(int i=0 ; i<k ; i++){
			if(r[i] == -1 && c[i] == -1)
				continue;
				
			if(r[i] + s[i] < 0 || r[i] + s[i] >= n || c[i] + t[i] < 0 || c[i] + t[i] >= m){
				r[i] = -1;
				c[i] = -1;
				dead ++;
			}else{
				r[i] += s[i];
				c[i] += t[i];
			}	
				
		}
		
		for(int i=0 ; i<k ; i++){
			if(r[i] == -1 && c[i] == -1)
				continue;
				
			if(MAP[ r[i] ][ c[i] ] == 1){
				bump.push_back(make_pair(r[i] , c[i]));
				r[i] = -1;
				c[i] = -1;
				dead ++;
			}
			else{
				save.push_back(make_pair(r[i] , c[i]));
			}		
		}
		
		for(auto &s : bump)
			MAP[s.first][s.second] = 0;
			
		for(auto &s : save)
			MAP[s.first][s.second] = 1;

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

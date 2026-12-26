#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n, m;
	cin >> n >> m;
	int MAP[n][m];
	vector <pair<int , int> > ans;
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			cin >> MAP[i][j];
			
	for(int i=0 ; i<n ; i++){
		for(int j=0 ; j<m ; j++){
			int sum = 0;
			for(int x=0 ; x<n ; x++){
				for(int y=0 ; y<m ; y++)
					if(abs(x-i) + abs(y-j) <= MAP[i][j])
						sum += MAP[x][y];		
			}
			if(sum % 10 == MAP[i][j])
				ans.push_back(make_pair(i , j));
		}
	}	
	
	cout << ans.size() << endl;
	
	sort(ans.begin() , ans.end());
	
	for(auto &s : ans)
		cout << s.first << " " << s.second << endl;	
			
	
	
	
}

#include <bits/stdc++.h>
using namespace std;
int s, t, n, m, r, A_sum = 0, total = 0, mn = INT_MAX;

int main()
{
	cin >> s >> t >> n >> m >> r;
	int a[s][t], b[n][m];
	for(int i=0 ; i<s ; i++)
		for(int j=0 ; j<t ; j++){ 
			cin >> a[i][j];
			A_sum += a[i][j];
		}
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			cin >> b[i][j];
			
	for(int i=0 ; i<n-s+1 ; i++){
		for(int j=0 ; j<m-t+1 ; j++){
			
			int not_sum = 0, sum = 0;
			for(int y=0 ; y<s ; y++){
				for(int z=0 ; z<t ; z++){
					if(b[y+i][z+j] != a[y][z])
						not_sum ++;
					sum += b[y+i][z+j];	
				}
			}
			if(not_sum <= r){
				total ++;
				mn = min(mn , abs(A_sum-sum));
			}
		}
	}		
	if(mn == INT_MAX)
		mn = -1;
	cout << total << "\n" << mn;		
}

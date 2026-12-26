#include <bits/stdc++.h>
using namespace std;

int R , C , k , m;
vector <vector<int> > MAP(51 , vector<int>(51)) , reduce(51 , vector<int>(51));;

void f()
{
	for(int i=0 ; i<R ; i++){
		for(int j=0 ; j<C ; j++){
			if(MAP[i][j] < 0)
				reduce[i][j] = 0;   
			else
				reduce[i][j] = MAP[i][j] / k;
		}
	}  // The loop above records how many people will leave.
	
	// For each neighboring city, subtract those leaving and add those arriving.
	for(int i=0 ; i<R ; i++){
		for(int j=0 ; j<C ; j++){
			if(MAP[i][j] == -1)
				continue;
			
			if(i > 0 && MAP[i-1][j] > 0){
				MAP[i][j] -= reduce[i][j];
				MAP[i][j] += reduce[i-1][j];
			}					
			if(i < R-1 && MAP[i+1][j] > 0){
				MAP[i][j] -= reduce[i][j];
				MAP[i][j] += reduce[i+1][j];
			} 
			if(j > 0 && MAP[i][j-1] > 0){
				MAP[i][j] -= reduce[i][j];
				MAP[i][j] += reduce[i][j-1];
			}
			if(j < C-1 && MAP[i][j+1] > 0){
				MAP[i][j] -= reduce[i][j];
				MAP[i][j] += reduce[i][j+1];
			}
		}
	} 
}

int main()
{
	cin >> R >> C >> k >> m;
	
	for(int i=0 ; i<R ; i++)
		for(int j=0 ; j<C ; j++)
			cin >> MAP[i][j];
			
	while(m --)
		f();
	// Find the maximum and minimum
	int mx = INT32_MIN;
	int mn = INT32_MAX;
	for(int i=0 ; i<R ; i++){
		for(int j=0 ; j<C ; j++){
			if(MAP[i][j] == -1)
				continue;
			mx = max(mx , MAP[i][j]);
			mn = min(mn , MAP[i][j]);
		}
	}
	
	cout << mn << endl << mx;
}

#include <bits/stdc++.h>
using namespace std;

int R , C , k , m;
vector <vector<int> > MAP(51 , vector<int>(51));
vector <vector<int> > outflow(51 , vector<int>(51));

void f()
{
	for(int i=0 ; i<R ; i++){
		for(int j=0 ; j<C ; j++){
			if(MAP[i][j] < 0)
				outflow[i][j] = 0;
			else
				outflow[i][j] = MAP[i][j] / k;
		}
	}

	for(int i=0 ; i<R ; i++){
		for(int j=0 ; j<C ; j++){
			if(MAP[i][j] == -1)
				continue;

			if(i > 0 && MAP[i-1][j] != -1){
				MAP[i][j] -= outflow[i][j];
				MAP[i][j] += outflow[i-1][j];
			}
			if(i < R-1 && MAP[i+1][j] != -1){
				MAP[i][j] -= outflow[i][j];
				MAP[i][j] += outflow[i+1][j];
			}
			if(j > 0 && MAP[i][j-1] != -1){
				MAP[i][j] -= outflow[i][j];
				MAP[i][j] += outflow[i][j-1];
			}
			if(j < C-1 && MAP[i][j+1] != -1){
				MAP[i][j] -= outflow[i][j];
				MAP[i][j] += outflow[i][j+1];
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

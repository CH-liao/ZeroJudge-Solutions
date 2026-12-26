#include <bits/stdc++.h>
using namespace std;

int main()
{
	int h , w , n;
	cin >> h >> w >> n;
	vector <vector <int> > MAP(h , vector<int> (w,0));
	int r , c , t , x;
	while(n --)
	{
		cin >> r >> c >> t >> x;
		for(int i=0 ; i<h ; i++){
			for(int j=0 ; j<w ; j++){
				if(abs(i - r) + abs(j - c) <= t)
					MAP[i][j] += x;
			}
		}
		
	}
	
	for(int i=0 ; i<h ; i++)
	{
		for(int j=0 ; j<w ; j++)
			cout << MAP[i][j] << " ";
		cout << endl;	
	}
	
}

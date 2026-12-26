#include <bits/stdc++.h>
using namespace std;

int n , star;
int mx = 0;
int t;
vector<pair<int,int>> a(51);

int f(int CP , int IV)
{
	int z = star / 1000; // Number of levels gained
	for(int i=0 ; i<z ; i++)
	{
		if(IV >= 0 && IV <= 29){
			CP += 10;
		}
		else if(IV >= 30 && IV <= 39){
			CP += 50;
		}
		else if(IV >= 40)
		{
			CP += 100;
		}
	}
	return CP; 
}

int main()
{
	cin >> n >> star;
	for(int i=0 ; i<n ; i++)
		cin >> a[i].first >> a[i].second;

	for(int i=0 ; i<n ; i++)
	{
		int sum = f(a[i].first , a[i].second);
		if(sum > mx)
		{
			mx = sum;
			t = i;
		}
	}	
		
	cout << t + 1 << " " << mx; 
}

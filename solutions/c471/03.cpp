#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<int,int> q , pair<int,int> p)
{
	return q.first*p.second < p.first*q.second;
}

int main()
{
	int n;
	cin >> n;
	vector <pair<int , int> > w(n);
	for(int i=0 ; i<n ; i++)
		cin >> w[i].first;
	for(int i=0 ; i<n ; i++)
		cin >> w[i].second;
		
	sort(w.begin() , w.end() , cmp);	
	long long sum = 0;
	long long ans = 0;
	for(int i=0 ; i<n-1 ; i++)
	{
		sum += w[i].first;
		ans += w[i + 1].second * sum; 	
	}	
	cout << ans << endl;
			 
}

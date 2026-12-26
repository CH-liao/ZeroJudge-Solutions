#include <bits/stdc++.h>
using namespace std;

bool cmp(int i , int j)
{
	return i > j;
}

int main()
{
	int n;
	cin >> n;
	vector<int> ans;
	for(int i=0 ; i<n ; i++)
	{
		int a , b;
		cin >> a >> b;
		if(a < 0 && b < 0)
			ans.push_back(0);
		else
			ans.push_back( max(a , b) );
	}
	
	sort(ans.begin() , ans.end() , cmp);

	long long sum = 0;
	for(int i=0 ; i<n ; i++)
	{
		sum += ans[i];
		cout << sum << endl;	
	}	
		
		
}

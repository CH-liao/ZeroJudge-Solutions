#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	vector<pair<int,int> > a(n);
	vector<int> ans;
	int sum = 0;
	for(int i=0 ; i<n ; i++)
	{
		cin >> a[i].first >> a[i].second;
		if(a[i].second > 100)
		{
			sum += (a[i].second - 100) * 5;
			ans.push_back(a[i].first);
		}
	}
        sort(ans.begin(),ans.end());
	if(ans.empty())
		cout << "0";
	else
	{
		for(int i:ans)
			cout << i << " ";
		cout << endl << sum;
	}
}

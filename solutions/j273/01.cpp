#include <bits/stdc++.h>
using namespace std;

bool cmp(int i , int j)
{
	return i>j;
}

int main()
{
	int n;
	cin >> n;
	map <int,int> m;
	vector<int> ans;
	for(int i=0 ; i<n ; i++)
	{
		int tem;
		cin >> tem;
		if(m[tem] == 0)
			ans.push_back(tem);
		m[tem] ++;	
	}
	
	sort(ans.begin() , ans.end() );
	for(int i=0 ; i<ans.size() ; i++)
		cout << ans[i] << " " << m[ans[i]] << endl;
	
	
}

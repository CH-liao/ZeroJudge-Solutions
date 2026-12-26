#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<char,int> i , pair<char,int> j)
{
	if(i.second != j.second)
		return i.second > j.second;
	else
		return i.first < j.first;
	
}

int main()
{
	string s;
	cin >> s;
	map<char,int> M;
	for(int i=0 ; i<s.length() ; i++)
		M[s[i]] ++;
		
	vector<pair<char,int> > ans(M.begin() , M.end());
	sort(ans.begin() , ans.end(),cmp);
	
	for(int i=0 ; i<ans.size() ; i++)
		cout << ans[i].first;	
}

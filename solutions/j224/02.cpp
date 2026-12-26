#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
	set<int> s;
	while(n --)
	{
		int temp;
		cin >> temp;
		s.insert(temp);
	}
	cout << s.size();
}

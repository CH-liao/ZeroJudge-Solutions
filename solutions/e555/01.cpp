#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	long long S , D;
	while(cin >> S >> D)
	{
		while(D > 0)
		{
			D -= (S++);
		}
		cout << S-1 << endl;
	}

}

#include <bits/stdc++.h>
using namespace std;

int main()
{
	string a;
	for(int _=0 ; _<9 ; _++)
	{
		cin >> a;
		int sum = 0;
		for(int i=0 ; i<9 ; i++)
		{
			sum += a[i] - '0';
		}
		cout << 45 - sum << endl;		
	}
}

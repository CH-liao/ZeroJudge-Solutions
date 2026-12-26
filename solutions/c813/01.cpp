#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	while(cin >> n && n)
	{
		if(n % 9 == 0)
			cout << "9" << endl;
		else
			cout << n % 9 << endl;
		
	}
}

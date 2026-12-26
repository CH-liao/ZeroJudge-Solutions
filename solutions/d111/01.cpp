#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	while(cin >> n && n)
	{
		int s = sqrt(n);
		if(s * s == n)
			cout << "yes" << endl;
		else	
			cout << "no" << endl;
	
	}	
		
}

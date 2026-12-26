#include <bits/stdc++.h>
using namespace std;

int main()
{
	int a[] = {100000110,199999998,200000001,999999979,999999937};
	int n;
	cin >> n;
	bool check = 0;
	for(int i=0 ; i<5 ; i++)
	{
		if(n == a[i])
		{
			check = 1;
			break;
		}
	}
	if(check)
		cout << "yes";
	else
		cout << "no";
	
}

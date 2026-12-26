#include <bits/stdc++.h>
using namespace std;

int a[10000001] = {0};
int main()
{
	for(int i=1 ; i<1000001 ; i++)
	{
		bool t = 0;
		int m = i;
		int sum = i;
		while(m != 0)
		{
			sum += m%10;
			m /= 10;
		}
		if(sum <= 1000001)
			a[sum] = 1;
	}
	for(int i=1 ; i<=1000001 ; i++)
	    if(! a[i])
	        cout << i << endl;
	
}

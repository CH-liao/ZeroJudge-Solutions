#include <bits/stdc++.h>
using namespace std;

int main()
{
	int a , b , c;
	int ans = 0;
	cin >> a >> b >> c;
	int A[5] , B[5];
	for(int i=0 ; i<5 ; i++)
		cin >> A[i];
	for(int i=0 ; i<5 ; i++)
		cin >> B[i];
		
	for(int i=0 ; i<5 ; i++)
	{
		if(a == A[i])
			ans += B[i];
		if(b == A[i])
			ans += B[i];	
	}	
	bool check = 0;
	for(int i=0 ; i<5 ; i++)
	{
		if(c == A[i])
		{
			ans -= B[i];
			check = 1;
		}
	}
	if(!check)
		ans *= 2;
	if(ans < 0)
		ans = 0;	
	cout << ans;	
	
}

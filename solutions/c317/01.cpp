#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	while(n --)
	{
		int X , a , b;
		cin >> X >> a >> b;
		int a1 = X / a;
		while((X - a1 * a) % b != 0 && a1 >= 0)
			a1 --;
		if(a1 < 0)
			cout << "-1" << endl;
		else
			cout << a1 + (X - a1 * a) / b << endl;	
		
	}
}

#include <bits/stdc++.h>
using namespace std;

int f(int n)
{
	int sum = 1;
	for(int i=1 ; i<=n ; i++)
		sum *= i;
	return sum;	
}

int main()
{
	int n , m;
	while(cin >> n >> m)
	{
		int a = f(n); // n factorial
		int b = f(m);
		int c = f(n - m);
		cout << a / (b * c) << "\n";
	}
}

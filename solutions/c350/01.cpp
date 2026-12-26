#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n , k , w;
	cin >> n >> k >> w;
	int now = n;
	int sum = n;
	while(sum >= k)
	{
		sum -= k;
		sum += w;
		now += w;
	}
	cout << now;
}

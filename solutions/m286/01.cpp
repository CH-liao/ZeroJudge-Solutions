#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n , m;
	cin >> n >> m;
	int t;
	t = n/m;
	if(t * m == n)
		cout << "整數 " << t;
	else if(t == 0)
		cout << "真分數 " << n << "/" << m;
	else
		cout << "帶分數 " << t << " " << n%m << "/" << m;
}

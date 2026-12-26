#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n , m;
	cin >> n >> m;
	int t;
	t = n/m;
	if(t * m == n)
		cout << "\346\225\264\346\225\270 " << t;
	else if(t == 0)
		cout << "\347\234\237\345\210\206\346\225\270 " << n << "/" << m;
	else
		cout << "\345\270\266\345\210\206\346\225\270 " << t << " " << n%m << "/" << m;
}

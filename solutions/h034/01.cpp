#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n, max_len = 0;
	cin >> n;
	string a[n];
	for(int i=0 ; i<n ; i++) {
		cin >> a[i];
		max_len = max(max_len, (int)a[i].length());
	}
	for(int i=0 ; i<max_len ; i++) 
		for(int j=0 ; j<n ; j++) 
			if(i < a[j].length() && isupper(a[j][i]))
				cout << a[j][i];
}

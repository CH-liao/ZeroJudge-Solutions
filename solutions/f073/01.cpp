#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n, k;
	cin >> n;
	deque<string> a(n);
	for(int i=0 ; i<n ; i++)
		cin >> a[i];
	cin >> k;
	for(int i=0 ; i<k ; i++){
		string temp = a.front();
		a.pop_front();
		a.push_back(temp);
	}	
	for(int i=0 ; i<n-1 ; i++)
		cout << a[i] << " ";
	cout << a[n-1];	
}

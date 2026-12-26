#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n; 
	int total = 0; 
	int a[n]; 
	
	for(int i=0 ; i<n ; i++)
	{
		cin >> a[i]; 
		total += a[i]; 
	}
	
	auto mx = max_element(a , a+n); 
	auto mn = min_element(a , a+n); 
	int index1 = distance(a , mx);
	int index2 = distance(a, mn); 

	total /= n;
	total = *mx - total; 
	a[index1] -= total;
	a[index2] += total; 
	
	for(auto &S : a)	
		cout << S << " "; 
}

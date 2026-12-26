#include <bits/stdc++.h>
using namespace std;

int main()
{
	int m , n;
	cin >> m >> n;
	int a[m];
	int b[n];
	for(int i=0 ; i<m ; i++)
		cin >> a[i];
	for(int i=0 ; i<n ; i++)
		cin >> b[i];
		
	int suma=0 , sumb = 0;
	for(int i=0 ; i<m ; i++)	
		suma += a[i];
	for(int j=0 ; j<n ; j++)
		sumb += b[j];
		
	if(m > n && suma > sumb)
		cout << "Yes";
	else
		cout << "No";			
}

#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
	int a[n];
	for(int i=0 ; i<n ; i++)
	{
		int hh , mm;
		cin >> hh >> mm;
		a[i] = hh*60 + mm;
	}
	sort(a , a+n);
	int hh , mm;
	cin >> hh >> mm;
	int ans = hh*60 + mm;
	int t = -1;
	for(int i=0 ; i<n ; i++)
	{
		if(a[i] >= ans+20)
		{
			t = i;
			break;
		}
	}
	if(t == -1)
		cout << "Too Late";
	else
	{
		int hh = a[t] / 60;
		int mm = a[t] % 60;
		if(hh / 10 == 0 && mm / 10 != 0)
			cout << "0" << hh << " " << mm;
		else if(mm / 10 == 0)
			cout << hh << " 0" << mm;	
		else
			cout << hh << " " << mm ;
			
			
  	}		
}

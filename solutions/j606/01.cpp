#include <bits/stdc++.h>
using namespace std;

int main()
{	
	int k , q , r , op;
	cin >> k >> q >> r;
	char a[k] , temp[k];
	vector<vector<char> > ans(r , vector<char> (q));
	
	for(int i=0 ; i<k ; i++)
		cin >> a[i];
		
	for(int _=0 ; _<q ; _++)	
	{
		
		for(int i=0 ; i<k ; i++)
		{
			cin >> op;						
			temp[op-1] = a[i];							
		}												
														
		for(int j=0 ; j<r ; j++)		
			ans[j][_] = temp[j]; 			
			 												
		memcpy(a , temp , sizeof(temp));					
	}														
	
	
	for(int i=0 ; i<r ; i++)
	{
		for(int j=0 ; j<q ; j++)
			cout << ans[i][j];
		cout << endl;	
	}
}

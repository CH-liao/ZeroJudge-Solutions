#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	int m;
	while(cin >> n >> m){
	int a[m];
	for(int i=0 ; i<m ; i++)
		cin >> a[i];
	bool check = 0;	
	for(int i=1 ; i<=n ; i++)
	{
int z = 0;
		for(int j=0 ; j<m ; j++)
		{
			if(i == a[j])
			{
				z = 1;
			}	
		}
if(!z){	
		check = 1;
		cout << i << " ";
}
	}	
	if(!check)
		cout << "*";
	cout << endl;
}
	
}

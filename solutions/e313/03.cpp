#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	vector <string> a(n);
	vector<string> tmp; 
	for(int i=0 ; i<n ; i++)
		cin >> a[i];
	int kind[n] ={0};
	
	for(int i=0 ; i<n ; i++){
		set <char> c;
		for(int j=0 ; j<a[i].size() ; j++)
			c.insert(a[i][j]) ;
		kind[i] = c.size();
	}	
	
	int mn = INT_MAX;
	for(int i=0 ; i<n ; i++)
		if(mn > kind[i])
			mn = kind[i];
		
	for (int i = 0 ; i < n ; i++)
		if (kind[i] == mn) 
			tmp.push_back(a[i]);
		
	sort(tmp.begin(), tmp.end());
	cout << tmp[0];
	
	
			
		
		 
 }

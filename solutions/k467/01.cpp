#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int math[n+1];
	int eng[n+1];
	for(int i=1 ; i<=n ; i++)
		cin >> eng[i];
	for(int i=1 ; i<=n ; i++)
		cin >> math[i];
		
	vector <int> a1;
	vector <int> a2;
	for(int i=1 ; i<=n ; i++){
		if(eng[i] > math[i])
			a1.push_back(i);
		else
			a2.push_back(i);
	}		
	
	if(a1.empty())
		cout << "-1" << endl;
	else{
		sort(a1.begin() , a1.end());
		for(auto &s : a1)
			cout << s << " ";
			cout << endl;
	}
	
	
	
	if(a2.empty())
		cout << "-1" << endl;
	else{
		sort(a2.begin() , a2.end());
		for(auto &s : a2)
			cout << s << " ";
	}
 }

#include <bits/stdc++.h>
using namespace std;

int main()
{
	int T;
	cin >> T;
	int score = 100 / T;
	char ans[T];
	for(int i=0 ; i<T ; i++)	
		cin >> ans[i];
	int n;
	cin >> n;
	cin.ignore();
	while(n --)
	{
		string a;
		getline(cin , a);
		int sum = 0;
		for(int i=0 ; i<a.size() ; i++)
		{
			if(i > T-1)
				break;
			if(a[i] == ans[i])
				sum ++;
		}
		cout << score * sum << endl;			
	}	
}

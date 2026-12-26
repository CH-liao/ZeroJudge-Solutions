#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	int n;
	while(cin >> n)
	{
		int count = 0;
		map<string , int> M;
		string s;
		for(int i=0 ; i<n ; i++)
		{
			cin >> s;
			if(!M[s]){
				count ++;
				M[s] = count;
				cout << "New! " << count << "\n";
			}
			else 
			{
				cout << "Old! " << M[s] << "\n"; 
			}
		}
		
	}
}

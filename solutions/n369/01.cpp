#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	map <string , int> name;
	while(n --)
	{
		string a , b;
		cin >> a >> b;
		if(name[a] == 1)
			cout << b << " account has been used" << endl;
		else	
		{
			cout << "welcome, " << b << endl;
			name[a] ++;
		}
	}
}

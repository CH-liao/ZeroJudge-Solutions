#include <bits/stdc++.h>
using namespace std;

int main()
{
	string s;
	while(getline(cin , s)){
	bool check = 0;
	for(int i=0 ; i<s.length() ; i++)
	{
		if(s[i] == '!')
		{
			check = 1;
			break;
		}
	}
	if(check)
		cout << "YES" << endl;
	else
		cout << "NO" << endl;
	}
	
}

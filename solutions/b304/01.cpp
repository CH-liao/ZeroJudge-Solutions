#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	cin.ignore();
	while(n--)
	{
		string a;
		stack<char> s;
		getline(cin , a);
		bool check = true;
		for(int i = 0; i < a.length(); i++)
		{
			if(a[i] == '(' || a[i] == '[')
				s.push(a[i]);
			else if(a[i] == ')')
			{
				if(!s.empty() && s.top() == '(')
					s.pop();
				else
				{
					check = false;
					break;
				}
			}
			else if(a[i] == ']')
			{
				if(!s.empty() && s.top() == '[')
					s.pop();
				else
				{
					check = false;
					break;
				}
			}
		}
		
		if(check && s.empty())
			cout << "Yes";
		else
			cout << "No";
		cout << '\n';
	} 
		
	return 0;
}

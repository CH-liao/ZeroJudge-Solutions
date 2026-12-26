#include <bits/stdc++.h>
using namespace std;

int main()
{
	string s;
	cin >> s;
	bool check = 0;
	stack<char> st;
	for(int i=0 ; i<s.length() ; i++)
	{
		if(s[i] == '[' || s[i] == '(')
			st.push(s[i]);
		else if(s[i] == ']')
		{
			if(!st.empty() && st.top() == '[')
				st.pop();
			else
			{
				check = 1;
				break;	
			}	
		}	
		else if(s[i] == ')')
		{
			if(!st.empty() && st.top() == '(')
				st.pop();
			else
			{
				check = 1;
				break;
			}
		}
	}
	
	if(check || !st.empty())
		cout << "Wrong";
	else
		cout << "Right";
}

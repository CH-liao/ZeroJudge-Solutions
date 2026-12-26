#include <bits/stdc++.h>
using namespace std;

int main()
{
 ios::sync_with_stdio(false);
  cin.tie();
	int n;
cin >> n;
	while(n --)
	{
		string a;
		cin >> a;
		stack <char> s;
		int ans = 0;
		for(int i=0 ; i<a.length() ; i++)
		{
			if(a[i] == 'p')
				s.push('p');
			else if(a[i] == 'q')
			{
				if(!s.empty())
				{
					s.pop();
					ans ++;
				}	
			}	
		}
		cout << ans << endl;
		 
	}
}

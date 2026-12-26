#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	// One M, three As, two Rs, one G, one I, and one T.
	while(n --)
	{
		int m = 0 , a = 0 , r = 0 , g = 0 , i1 = 0 , t = 0;
		string aa;
		cin >> aa;
		for(int i=0 ; i<aa.length() ; i++)
		{
			if(aa[i] == 'M')
				m ++;
			else if(aa[i] == 'A')
				a ++;
			else if(aa[i] == 'R')
				r ++;
			else if(aa[i] == 'G')
				g ++;
			else if(aa[i] == 'I')
				i1 ++;
			else if(aa[i] == 'T')
				t++;
		}
		int q = 1;
		int ans = 0;
		while(q != 0)
		{
			q = 0;
			if(m >= 1 && a >= 3 && r >= 2 && g >= 1 && i1 >=1 && t >= 1)
			{
				ans ++;
				q = 1;
				m --;
				a -= 3;
				r -= 2;
				g --;
				i1 --;
				t --;
			} 
		}
		cout << ans << endl;
	}
	
}

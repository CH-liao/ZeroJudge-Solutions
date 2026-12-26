#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	while(cin >> n && n != 0)
	{
		int ans = 0;
		queue <int> q;
		for(int i=0 ; i<n ; i++)
			q.push(0);
		
		int i = 0;
		while(! q.empty())
		{
			q.pop();
			i ++;		//8 1  6 2  4 3 2 4 
			if(i % 3 == 0)
			{
				q.push(0);
				ans ++;	
				i = 0;
			}	
		}	
		
		if(i % 2 == 0)
			ans ++;
		
	cout << ans << endl;	
	
	} 
		
}

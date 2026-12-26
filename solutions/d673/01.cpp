#include <bits/stdc++.h>
using namespace std;

int main()
{
	int S;
	int d = 1;
	while(cin >> S && S != -1)
	{
		int da[12]; // Problems written each month
		int te[12]; // Problems needed each month
		int now = S;	// Problems currently available
		for(int i=0 ; i<12 ; i++)
			cin >> da[i];
		for(int i=0 ; i<12 ; i++)
			cin >> te[i];
		
		int en[12] = {0};  
		if(now >= te[0])
			now -= te[0];
		else
			en[0] = 1;
		
		for(int i=1 ; i<12 ; i++)
		{
			now += da[i-1]; // Add the new problems
			if(now >= te[i])
				now -= te[i];
			else if(now < te[i])
			{
				en[i] = 1;	
			}	
			
		}
		
		cout << "Case " << d++ << ":" << endl;
		for(int i=0 ; i<12 ; i++)
		{
			if(!en[i])
				cout << "No problem! :D";
			else
				cout << "No problem. :(";
			cout << endl;
		}
		
	}
}

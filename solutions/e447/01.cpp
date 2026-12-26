#include <bits/stdc++.h>
using namespace std;
int op;

int main()
{
	int n;
	cin >> n;
	queue <int> q;
	while(n --)
	{
		
		cin >> op;
		switch(op){
			case 1:
				int z;
				cin >> z;
				q.push(z);
				break;
				
			case 2:
				if(q.empty())
					cout << "-1" << endl;
				else
					cout << q.front() << endl;	
				break;
			case 3:
				if(q.empty())
					break;
				q.pop();
				break;
						
		}
		
		
		
	}
	
}

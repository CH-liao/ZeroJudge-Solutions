#include <bits/stdc++.h>
using namespace std;
long long sum = 0;

int main()
{
	stack <int> st;
	st.push(0);
	while(! st.empty())
	{
		int last = st.top();
		st.pop();
		
		int n;
		cin >> n;
		if(!n)
			continue;
		
		if(last)
				sum += abs(last - n);
			
		if(n & 1)
		{
			st.push(n);
			st.push(n);
			st.push(n);
		}
		else
		{
			st.push(n);
			st.push(n);
		}
						
		
	}
	cout << sum;
}

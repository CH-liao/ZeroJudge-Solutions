#include <bits/stdc++.h>
using namespace std;

int main()
{
	int a , b , c;
	cin >> a >> b >> c;
	
	int sum = 0;
	for(int i=1 ; i<=c ; i++)
		if(i % a == 0)	
			sum += i;
		else if(i % b == 0)
			sum += i;
	sum %= 26;
	cout << (char)(64+sum);		
			
}

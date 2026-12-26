#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	bool check = 1;
	while(n != 1 && check)
	{
		check = 0;
		if(n % 2 == 0){
			n /= 2;
			check = 1;
		}
		if(n % 5 == 0){
			check = 1;
			n /= 5;
		}
		if(n % 3 == 0){
			n /= 3;
			check = 1;
		}
	} 
	if(n != 1)
		cout << "beautiful";
	else
		cout << "ugly";
	
}

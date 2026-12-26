#include <bits/stdc++.h>
using namespace std;

int main()
{
	string s;
	while(cin >> s && s != "0")
	{
		int sum = 0;
		for(char i:s)
			sum += i-'0';
		int ans = 1;
		while(sum % 9 == 0 && sum != 9)
		{
			ans ++;
			int num = 0;
			while(sum)
			{
				num += sum % 10;
				sum /= 10;
			}	
			sum = num;
		}	
		if (sum % 9) 
            cout << s << " is not a multiple of 9." << endl;
        else 
            cout << s << " is a multiple of 9 and has 9-degree " << ans << "." << endl;
	}
}

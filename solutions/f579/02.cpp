#include <bits/stdc++.h>
using namespace std;

int main()
{
  	int a, b, N;
  	int ans = 0;
  	cin >> a >> b >> N;
  	while(N --)
  	{
    	int tmp;
    	map<int, int> amount;
    	while (cin >> tmp && tmp != 0)
    	{
      		if (tmp > 0)
        		amount[tmp]++;
      		else
        		amount[-tmp]--;
    	}

    	if (amount[a] > 0 && amount[b] > 0)
      		ans++;
  	}

  	cout << ans << "\n";
}

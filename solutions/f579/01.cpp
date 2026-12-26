#include <bits/stdc++.h>
using namespace std;

int main()
{
  	int a, b, N, tmp;
  	int ans = 0;
  	cin >> a >> b >> N;
  	while(N --){
    	map<int, int> amount;
    	while (cin >> tmp && tmp != 0){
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

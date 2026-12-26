#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n, k;
	cin >> n >> k;
	int a[n+1];
	for(int i=1 ; i<=n ; i++)
		cin >> a[i];
	while(k --) {
		int temp, ans = 0;
		cin >> temp;
		int l = 1, r = n;
		while(r >= l) {
			int mid = (l + r) / 2;
			if(a[mid] > temp) r = mid - 1;
			else if(a[mid] < temp)  l = mid + 1;
			else if(a[mid] == temp)  {
				ans = mid;
				break;
			}
		}
		cout << ans << "\n";
	}

}

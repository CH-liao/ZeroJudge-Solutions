#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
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

#include <iostream>
#include <climits>
#include <algorithm>

using namespace std;

int main()
{
  int m, n;
  int ans = INT_MIN;
  int a[10005];
  int l[10005];
  int r[10005];
  static int DP[55][10005] = {};

  cin >> m >> n;

  for (int i = 1; i <= m; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      cin >> a[j];

      if (j == 1)
      {
        l[j] = DP[i - 1][j] + a[j];
      }
      else
      {
        l[j] = max(DP[i - 1][j], l[j - 1]) + a[j];
      }
    }

    for (int j = n; j >= 1; j--)
    {
      if (j == n)
      {
        r[j] = DP[i - 1][j] + a[j];
      }
      else
      {
        r[j] = max(DP[i - 1][j], r[j + 1]) + a[j];
      }

      DP[i][j] = max(l[j], r[j]);
    }
  }

  for (int j = 1; j <= n; j++)
  {
    ans = max(ans, DP[m][j]);
  }

  cout << ans;
}

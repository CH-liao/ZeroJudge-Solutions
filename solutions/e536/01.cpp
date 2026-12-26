#include <bits/stdc++.h>
using namespace std;

int main()
{
    int d = 1;
    int m;
    int n;
    while(cin >> n && n != 0)
    {
        cout << "Case " << d++ << ":" << endl;
        vector<int> a(n);
        for(int i = 0; i < n; i++)
            cin >> a[i];
        sort(a.begin(), a.end());
        cin >> m;
        while(m--)
        {
            int b;
            cin >> b;
            int closest_sum = INT_MAX;
            int min_diff = INT_MAX;
            for(int i = 0; i < n; i++)
            {
                for(int j = i + 1; j < n; j++)
                {
                    int sum = a[i] + a[j];
                    int diff = abs(b - sum);
                    if(diff < min_diff)
                    {
                        min_diff = diff;
                        closest_sum = sum;
                    }
                }
            }
            cout << "Closest sum to " << b << " is " << closest_sum << "." << "\n";
        }
    }
}

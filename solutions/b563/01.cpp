#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    while (cin >> N)
    {
        map<pair<int, int>, int>MAP;
        int ans = 0;
        for (int i = 0; i<N; i++)
        {
            pair<int, int>s;
            cin >> s.first >> s.second;
            if (s.first > s.second)
            {
                swap(s.first, s.second);
                if (MAP[s] > 0) ans++;
                MAP[s]--;
            }
            else
            {
                if (MAP[s] < 0) ans++;
                MAP[s]++;
            }
        }
        cout << ans << "\n";
    }
}

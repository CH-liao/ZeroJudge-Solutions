#include <bits/stdc++.h>
using namespace std;

int main() 
{
    float max = -1;
    int max_day;
    map<string, float>MAP;
    for (int i = 1; i<=7; i++)
    {
        float a, b, c, d;
        cin >> a >> b >> c >> d;
        float sum = a + b + c + d;
        if (sum > max)
        {
            max = sum;
            max_day = i;
        }
        MAP["morning"] += a;
        MAP["afternoon"] += b;
        MAP["night"] += c;
        MAP["early morning"] += d;
    }
    cout << max_day << "\n";
    pair<string, float>ans;
    ans.second = -1;
    for (auto it:MAP)
    {
        if (it.second > ans.second) ans = it;
    }
    cout << ans.first << "\n";
}

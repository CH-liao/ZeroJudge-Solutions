#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    map<int, int>MAP;
    char ch;
    while (cin >> ch)
    {
        MAP[int(ch - '0')]++;
    }
    while (true)
    {
        int max = -999;
        int max_num;
        for (int i = 0; i<10; i++)
        {
            if (MAP[i] > max)
            {
                max = MAP[i];
                max_num = i;
            }
        }
        if (max <= 0)
        {
            break;
        }
        else
        {
            cout << max_num << " ";
            MAP[max_num] = 0;
        }
    }
    cout << "\n";
}

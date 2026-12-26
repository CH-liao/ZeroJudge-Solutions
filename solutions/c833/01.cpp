#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    vector<vector<char>>num;
    map<int, int>row, column;
    for (int i = 0; i<N; i++)
    {
        vector<char>v;
        for (int j = 0; j<M; j++)
        {
            char ch;
            cin >> ch;
            if (ch == '#')
            {
                row[i]++;
                column[j]++;
            }
            v.push_back(ch);
        }
        num.push_back(v);
    }
    for (int i = 0; i<N; i++)
    {
        for (int j = 0; j<M; j++)
        {
            if (num[i][j] == '#') cout << '#';
            else
            {
                if (row[i] == 0 && column[j] == 0) cout << 'X';
                else cout << '#';
            }
        }
        cout << "\n";
    }
}

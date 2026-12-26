#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> matrix(n, vector<int>(m));
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            cin >> matrix[i][j];
    sort(matrix.begin(), matrix.end(), [](const vector<int> &a, const vector<int> &b) {
        return a < b;
    });

    for (const auto &row : matrix) {
        for (int num : row)
            cout << num << " ";
        cout << "\n";
    }
}

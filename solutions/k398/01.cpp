#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n, m;
    cin >> n >> m;
    string input;
    cin >> input;
    vector<int> a(input.size());
    
    // 將字符轉換為整數
    for (int i = 0; i < input.size(); i++) {
        a[i] = input[i] - '0';
    }

    // 初始化矩陣
    char b[100][100];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            b[i][j] = '.';

    int t = 1, x = 0, y = 0; // 1 右 2 下 3 左 4 上
    b[x][y] = '*';

    for (int r = 0; r < a.size(); r++) {
        int sight = a[r];
        int j = 0;
        if (t == 1) {  // 向右移動
            j = y;
            y = min(m - 1, y + sight);
            for (int i = j + 1; i <= y; i++)
                b[x][i] = '*';
            t = 2;
        } else if (t == 2) {  // 向下移動
            j = x;
            x = min(n - 1, x + sight);
            for (int i = j + 1; i <= x; i++)
                b[i][y] = '*';
            t = 3;
        } else if (t == 3) {  // 向左移動
            j = y;
            y = max(0, y - sight);
            for (int i = j - 1; i >= y; i--)
                b[x][i] = '*';
            t = 4;
        } else if (t == 4) {  // 向上移動
            j = x;
            x = max(0, x - sight);
            for (int i = j - 1; i >= x; i--)
                b[i][y] = '*';
            t = 1;
        }
    }

    // 輸出矩陣
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << b[i][j];
        }
        cout << endl;
    }

    return 0;
}

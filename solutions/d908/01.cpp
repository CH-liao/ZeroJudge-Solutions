#include <bits/stdc++.h>
using namespace std;

int n; // 邊的數量
int d[101][101]; // 鄰接矩陣，儲存邊的權重

int main() {
    char c; // 起始節點
    int i, j;

    while(cin >> c >> n) {
        int w, m = 0;
        char a, b;

        // 初始化鄰接矩陣
        memset(d, 0, sizeof(d));

        // 讀取每條邊的資訊，並更新鄰接矩陣
        for (i = 0; i < n; ++i) {
            cin >> a >> b >> w;
            if (w > d[a - 'A'][b - 'A']) d[a - 'A'][b - 'A'] = w;
        }

        // Floyd-Warshall 演算法計算最大權重路徑
        for (int k = 0; k < n; ++k) {
            for (int i = 0; i < n; ++i)
                for (int j = 0; j < n; ++j)
                    if ((d[i][k] * d[k][j] != 0) && (i != j))
                        d[i][j] = max(d[i][j], d[i][k] + d[k][j]);
        }

        // 找出從起始節點出發的最大權重路徑
        for (j = 0; j < n; ++j) m = max(m, d[c - 'A'][j]);
        
        cout << m << endl;
    }
    
    return 0;
}

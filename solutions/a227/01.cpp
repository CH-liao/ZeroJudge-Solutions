#include <bits/stdc++.h>

using namespace std;

// 漢諾塔函式
void hanoi(int n, char A, char B, char C) {
    // 基本情況：只需移動一個圓盤
    if (n == 1) {
        cout << "Move ring " << n << " from " << A << " to " << C << endl;
    } 
    // 遞迴情況：將 n-1 個圓盤移動到輔助塔，然後將第 n 個圓盤移動到目標塔，最後將 n-1 個圓盤從輔助塔移動到目標塔
    else {
        hanoi(n - 1, A, C, B); // 將 n-1 個圓盤從 A 移到 B，借助 C
        cout << "Move ring " << n << " from " << A << " to " << C << endl; // 將第 n 個圓盤從 A 移到 C
        hanoi(n - 1, B, A, C); // 將 n-1 個圓盤從 B 移到 C，借助 A
    }
}

int main() {
    int n;
    // 不斷讀取輸入的圓盤數量
    while (cin >> n) {
        hanoi(n, 'A', 'B', 'C'); // 執行漢諾塔算法
        cout << endl; // 每次輸出完一組結果後換行
    }
}

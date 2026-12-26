#include <iostream>
using namespace std;

// 計算兩個數字的最大公因數
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int n;
    cin >> n;

    // 讀取 n 個正整數並計算它們的最大公因數
    long long result;
    cin >> result;  // 先讀取第一個數字作為起始值

    for (int i = 1; i < n; ++i) {
        long long num;
        cin >> num;
        result = gcd(result, num);
    }

    // 輸出最大公因數
    cout << result << endl;

    return 0;
}

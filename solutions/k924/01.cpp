#include <iostream>
#include <string>
using namespace std;

int main() {
    string x, y;
    cin >> x >> y; // 讀取兩個數字的字符串表示

    string combined = x + y; // 合併兩個數字字符串

    int oddSum = 0, evenSum = 0;
    for (int i = 0; i < combined.size(); ++i) {
        if (i % 2 == 0) {
            oddSum += combined[i] - '0'; // 累加奇數位的數字
        } else {
            evenSum += combined[i] - '0'; // 累加偶數位的數字
        }
    }

    int difference = abs(oddSum - evenSum); // 計算奇數位和偶數位總和的差

    if (difference % 11 == 0) {
        cout << "Yes" << endl; // 如果差是 0 或 11 的倍數，輸出 Yes
    } else {
        cout << "No" << endl; // 否則，輸出 No
    }

    return 0;
}

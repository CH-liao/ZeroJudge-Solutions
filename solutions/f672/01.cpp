#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    while (cin >> n >> m) {
        // 將 n 轉換成二進位字串
        string binary = bitset<32>(n).to_string();
        // 去掉前導的 '0'
        binary = binary.substr(binary.find('1'));

        // 反轉字串以便於由右至左取數字
        reverse(binary.begin(), binary.end());

        // 取第 m 位數字（索引從0開始）
        if (m-1 < binary.size()) {
            cout << binary[m-1] << endl;
        } else {
            cout << 0 << endl; // 若 m 超過二進位長度，則視為 0
        }
    }
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    while (cin >> n >> m) {
        string binary = bitset<32>(n).to_string();
        binary = binary.substr(binary.find('1'));

        // Count from the least significant bit, starting at 1.
        reverse(binary.begin(), binary.end());

        if (m-1 < binary.size()) {
            cout << binary[m-1] << endl;
        } else {
            cout << 0 << endl;
        }
    }
    return 0;
}

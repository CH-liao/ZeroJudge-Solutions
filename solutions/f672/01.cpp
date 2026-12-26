#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    while (cin >> n >> m) {
        // Convert n to a binary string
        string binary = bitset<32>(n).to_string();
        // Remove leading zeros
        binary = binary.substr(binary.find('1'));

        // Reverse the string to read the bits from right to left
        reverse(binary.begin(), binary.end());

        // Get the bit at index m (zero-based)
        if (m-1 < binary.size()) {
            cout << binary[m-1] << endl;
        } else {
            cout << 0 << endl; // Treat bits beyond the end of the string as 0
        }
    }
    return 0;
}

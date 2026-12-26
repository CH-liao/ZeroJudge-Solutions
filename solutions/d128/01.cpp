#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, y, z, max_val = 0;  
    int sum[8];  
    while (cin >> x >> y >> z) {
        sum[0] = x + 10 * y + z;
        sum[1] = 10 * x + y + z;
        sum[2] = x * (10 * y + z);
        sum[3] = (10 * x + y) * z;
        sum[4] = x + y + z;
        sum[5] = x + y * z;
        sum[6] = x * y + z;
        sum[7] = x * y * z;
        for (int i = 0; i < 8; i++)
            if (sum[i] > max_val)
                max_val = sum[i];
        cout << max_val << endl;
        max_val = 0;
    }
}

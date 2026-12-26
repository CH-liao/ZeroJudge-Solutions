#include <iostream>
using namespace std;

int main() {
    long long n, m, a;
    cin >> n >> m >> a;

    // 計算需要的地磚數，並向上取整
    long long num_tiles_length = (n + a - 1) / a; // 等同於 ceil(n / a)
    long long num_tiles_width = (m + a - 1) / a;  // 等同於 ceil(m / a)

    // 計算地磚總數
    long long total_tiles = num_tiles_length * num_tiles_width;

    // 輸出結果
    cout << total_tiles << endl;

    return 0;
}

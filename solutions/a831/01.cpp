#include <iostream>
using namespace std;

int main() {
    long long n, m, a;
    cin >> n >> m >> a;

    // Round up the number of tiles needed in each direction
    long long num_tiles_length = (n + a - 1) / a;
    long long num_tiles_width = (m + a - 1) / a;

    long long total_tiles = num_tiles_length * num_tiles_width;

    cout << total_tiles << endl;

    return 0;
}

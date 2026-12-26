#include <iostream>
using namespace std;

int main() {
    long long n, m, a;
    cin >> n >> m >> a;

    // Round up the number of tiles needed in each direction
    long long num_tiles_length = (n + a - 1) / a; // Equivalent to ceil(n / a)
    long long num_tiles_width = (m + a - 1) / a;  // Equivalent to ceil(m / a)

    // Compute the total number of tiles
    long long total_tiles = num_tiles_length * num_tiles_width;

    // Print the result
    cout << total_tiles << endl;

    return 0;
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        int h, m, s;
        cin >> h >> m >> s;

        // Convert alien time to Earth seconds
        int tot_a_sec = h * 32 * 16 + m * 16 + s;
        int tot_e_sec = tot_a_sec * 4;

        // Convert Earth seconds to hours, minutes and seconds
        int e_hr = tot_e_sec / 3600;
        tot_e_sec %= 3600;
        int e_min = tot_e_sec / 60;
        int e_sec = tot_e_sec % 60;

        // Print Earth time
        cout << e_hr << ":" << e_min << ":" << e_sec << endl;
    }

    return 0;
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    int b1, b2, b3;
    int g1, g2, g3;
    int c1, c2, c3;

    while (cin >> b1 >> g1 >> c1 >> b2 >> g2 >> c2 >> b3 >> g3 >> c3) {
        int minmove = INT_MAX; // Minimum number of moves
        string ans;

        // BCG
        if ((b2 + b3) + (c1 + c3) + (g1 + g2) < minmove) {
            ans = "BCG";
            minmove = (b2 + b3) + (c1 + c3) + (g1 + g2);
        }
        // BGC
        if ((b2 + b3) + (g1 + g3) + (c1 + c2) < minmove) {
            ans = "BGC";
            minmove = (b2 + b3) + (g1 + g3) + (c1 + c2);
        }
        // CBG
        if ((c2 + c3) + (b1 + b3) + (g1 + g2) < minmove) {
            ans = "CBG";
            minmove = (c2 + c3) + (b1 + b3) + (g1 + g2);
        }
        // CGB
        if ((c2 + c3) + (g1 + g3) + (b1 + b2) < minmove) {
            ans = "CGB";
            minmove = (c2 + c3) + (g1 + g3) + (b1 + b2);
        }
        // GBC
        if ((g2 + g3) + (b1 + b3) + (c1 + c2) < minmove) {
            ans = "GBC";
            minmove = (g2 + g3) + (b1 + b3) + (c1 + c2);
        }
        // GCB
        if ((g2 + g3) + (c1 + c3) + (b1 + b2) < minmove) {
            ans = "GCB";
            minmove = (g2 + g3) + (c1 + c3) + (b1 + b2);
        }

        cout << ans << " " << minmove << endl;
    }
 
}

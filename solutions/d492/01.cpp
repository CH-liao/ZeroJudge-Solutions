#include <iostream>
#include <iomanip>
#include <map>
using namespace std;

int main() {
    int T;
    while (cin >> T) {
        // Skip the newline after T and the blank line before the first case.
        getchar();
        getchar();

        for (int i = 0; i < T; ++i) {
            map<string, int> numSpecies;
            int total = 0;
            string input;

            while (getline(cin, input) && !input.empty()) {
                ++numSpecies[input];
                ++total;
            }

            for (auto it = numSpecies.begin(); it != numSpecies.end(); ++it) {
                cout << it->first << " " << fixed << setprecision(4) 
                     << (double)it->second / total * 100 << endl;
            }
            if (i < T - 1) cout << endl;
        }
    }
    return 0;
}

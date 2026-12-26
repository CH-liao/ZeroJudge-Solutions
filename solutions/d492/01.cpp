#include <iostream>
#include <iomanip>
#include <map>
using namespace std;

int main() {
    int T; // Number of test cases
    while (cin >> T) { // Read the number of test cases
        getchar(); // Consume the newline
        getchar(); // Skip the blank line

        for (int i = 0; i < T; ++i) {
            map<string, int> numSpecies; // Map each species name to its count
            int total = 0; // Total number of trees
            string input; // Store one line of input

            while (getline(cin, input) && !input.empty()) { // Read species names until a blank line
                ++numSpecies[input]; // Increment the count for this species
                ++total; // Increment the total
            }

            for (auto it = numSpecies.begin(); it != numSpecies.end(); ++it) {
                // Print each species and its percentage to four decimal places
                cout << it->first << " " << fixed << setprecision(4) 
                     << (double)it->second / total * 100 << endl;
            }
            if (i < T - 1) cout << endl; // Separate test cases with a blank line
        }
    }
    return 0;
}

#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
    int n, m;
    
    while (cin >> n >> m) {
        // Read the array
        vector<int> array(n);
        unordered_map<int, vector<int>> positions;
        
        for (int i = 0; i < n; ++i) {
            cin >> array[i];
            positions[array[i]].push_back(i + 1); // Store the one-based position
        }
        
        // Process each query
        for (int q = 0; q < m; ++q) {
            int k, v;
            cin >> k >> v;
            
            // Look up the positions of v in the array
            if (positions.find(v) != positions.end()) {
                const vector<int>& pos = positions[v];
                
                // Print the position of the kth occurrence if it exists
                if (k <= pos.size()) {
                    cout << pos[k - 1] << endl; // Print the one-based position
                } else {
                    cout << "0" << endl; // No kth occurrence
                }
            } else {
                cout << "0" << endl; // The array does not contain v
            }
        }
    }
    
    return 0;
}

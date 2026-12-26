#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
    int n, m;
    
    while (cin >> n >> m) {
        vector<int> array(n);
        unordered_map<int, vector<int>> positions;
        
        for (int i = 0; i < n; ++i) {
            cin >> array[i];
            positions[array[i]].push_back(i + 1); // Queries use one-based positions.
        }
        
        for (int q = 0; q < m; ++q) {
            int k, v;
            cin >> k >> v;
            
            if (positions.find(v) != positions.end()) {
                const vector<int>& pos = positions[v];
                
                if (k <= pos.size()) {
                    cout << pos[k - 1] << endl;
                } else {
                    cout << "0" << endl;
                }
            } else {
                cout << "0" << endl;
            }
        }
    }
    
    return 0;
}

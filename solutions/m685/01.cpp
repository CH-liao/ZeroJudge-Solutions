#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <tuple>
using namespace std;

// Compute the greatest common divisor of two numbers
int gcd(int a, int b) {
    return b == 0 ? a : gcd(b, a % b);
}

int main() {
    int n;
    cin >> n;
    set<tuple<int, int, int>> uniqueTriangles;

    for (int i = 0; i < n; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        
        // Sort the side lengths
        vector<int> sides = {a, b, c};
        sort(sides.begin(), sides.end());
        
        // Find the greatest common divisor
        int g = gcd(sides[0], gcd(sides[1], sides[2]));
        
        // Normalize the side lengths
        sides[0] /= g;
        sides[1] /= g;
        sides[2] /= g;
        
        // Store the normalized side lengths in the set
        uniqueTriangles.insert(make_tuple(sides[0], sides[1], sides[2]));
    }
    
    // Print the size of the set
    cout << uniqueTriangles.size() << endl;
    
    return 0;
}

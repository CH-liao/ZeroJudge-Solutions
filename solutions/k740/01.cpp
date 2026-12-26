#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<vector<int>> triangle(n);
    
    for (int i = 0; i < n; ++i) {
        triangle[i].resize(i + 1);
        triangle[i][0] = 1; 
        triangle[i][i] = 1; 
        for (int j = 1; j < i; ++j) {
            triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
        }
    }
    
    for (const auto& row : triangle) {
        for (int num : row) 
            cout << num << " ";
        cout << endl;
    }

    return 0;
}

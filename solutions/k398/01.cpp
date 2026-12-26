#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n, m;
    cin >> n >> m;
    string input;
    cin >> input;
    vector<int> a(input.size());
    
    // Convert characters to integers
    for (int i = 0; i < input.size(); i++) {
        a[i] = input[i] - '0';
    }

    // Initialize the matrix
    char b[100][100];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            b[i][j] = '.';

    int t = 1, x = 0, y = 0; // 1 right, 2 down, 3 left, 4 up
    b[x][y] = '*';

    for (int r = 0; r < a.size(); r++) {
        int sight = a[r];
        int j = 0;
        if (t == 1) {  // Move right
            j = y;
            y = min(m - 1, y + sight);
            for (int i = j + 1; i <= y; i++)
                b[x][i] = '*';
            t = 2;
        } else if (t == 2) {  // Move down
            j = x;
            x = min(n - 1, x + sight);
            for (int i = j + 1; i <= x; i++)
                b[i][y] = '*';
            t = 3;
        } else if (t == 3) {  // Move left
            j = y;
            y = max(0, y - sight);
            for (int i = j - 1; i >= y; i--)
                b[x][i] = '*';
            t = 4;
        } else if (t == 4) {  // Move up
            j = x;
            x = max(0, x - sight);
            for (int i = j - 1; i >= x; i--)
                b[i][y] = '*';
            t = 1;
        }
    }

    // Print the matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << b[i][j];
        }
        cout << endl;
    }

    return 0;
}

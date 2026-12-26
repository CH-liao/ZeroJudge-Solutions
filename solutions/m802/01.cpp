#include <bits/stdc++.h>
using namespace std;

int n, m;
vector <vector <char> > M(25, vector <char> (25, '0'));

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < n;
}

void prints() {
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<n ; j++) 
            cout << M[i][j] << " ";
        cout << "\n";
    }
}

int main()
{
    bool check = true;
    cin >> n >> m;   
    while (m --) {
        char op;
        string s;
        int x, y;
        cin >> op >> s >> y >> x;
        int N = s.length();
        if (op == 'V') {
            if (!in(x + N - 1, y)) {
                check = false;
                break;
            }
            int times = 0;
            for (int i=x ; i<=x+N-1 ; i++) {
                if (M[i][y] == '0') M[i][y] = s[times ++];
                else {
                    if (M[i][y] == s[times ++]) continue;
                    else if (M[i][y] != s[times ++]) {
                        check = false;
                        break;
                    }
                }
            }
        }
        else if (op == 'H') {
            if (!in(x, y+N-1)) {
                check = false;
                break;
            }
            int times = 0;
            for (int j=y ; j<=y+N-1 ; j++) {
                if (M[x][j] == '0') M[x][j] = s[times ++];
                else {
                    if (M[x][j] == s[times ++]) continue;
                    else {
                        check = false;
                        break;
                    }
                }
            }
        }
        //prints();
    }

    cout << (check ? "Yes" : "No");   
}

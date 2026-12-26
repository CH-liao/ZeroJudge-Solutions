#include <bits/stdc++.h>
using namespace std;

int ans = 0; // Total runs
int base[4] = {0, 0, 0, 0};

int convert(string s) {
    if (s == "1B") return 1;
    if (s == "2B") return 2;
    if (s == "3B") return 3;
    if (s == "GO") return 0;
    if (s == "FO") return 0;
    if (s == "SO") return 0;
    if (s == "HR") return 4;
    return -1; // Unrecognized play
}

void HR() {
    for (int i = 1; i <= 3; i++) {
        if (base[i] == 1) {
            ans++;
            base[i] = 0;
        }
    }
    ans++;
}

void R(int c) {
    for (int i = 3; i > 0; i--) {
        if (base[i]) {
            if (i + c > 3) {
                ans++;
                base[i] = 0;
            } else {
                base[i + c] = 1;
                base[i] = 0;
            }
        }
    }
    base[c] = 1;
}

int main() {
    int player = 9;
    int times[10]; // Number of plate appearances
    vector<vector<int>> op(10); // Batting results for each player
    memset(base, 0, sizeof(base));

    for (int i = 1; i <= 9; i++) {
        cin >> times[i];
        for (int j = 0; j < times[i]; j++) {
            string s;
            cin >> s;
            op[i].push_back(convert(s));
        }
    }

    int out;
    cin >> out; // Maximum number of outs
    int sum = 0; // Count the outs so far

    int p = 0;

    while (sum < out) {
        for (int i = 1; i <= 9 && sum < out; i++) {
            if (p < op[i].size()) {
                switch (op[i][p]) {
                    case 0:
                        sum++;
                        if (sum % 3 == 0) {
                            // Three outs end the half-inning.
                            memset(base, 0, sizeof(base));
                        }
                        break;
                    case 4:
                        HR();
                        break;
                    case 1:
                    case 2:
                    case 3:
                        R(op[i][p]);
                        break;
                    case -1:
                        continue;
                }
            }
        }
        p++;
    }

    cout << ans << endl;
}

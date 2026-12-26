#include <bits/stdc++.h>
using namespace std;
#define F first
#define S second
#define int long long int

int n, m;
vector<pair<pair<int, int>, pair<int, int>>> arr; // Strength, adaptability, losses, ID

void change(int &a, int &b, int &c, int &d) {
    a += c * d / (2 * b);
    b += c * d / (2 * a);
    c += c / 2;
    d += d / 2;
}

signed main() {
    cin >> n >> m;
    vector<int> s(n), t(n), id(n);
    for (int i = 0; i < n; i++) cin >> s[i];
    for (int i = 0; i < n; i++) cin >> t[i];
    for (int i = 0; i < n; i++) cin >> id[i];

    for (int i = 0; i < n; i++) {
        arr.push_back({{s[id[i] - 1], t[id[i] - 1]}, {0, id[i]}});
    }

    queue<pair<pair<int, int>, pair<int, int>>> win, lose;

    while (arr.size() > 1) {
        int size = arr.size();
        for (int i = 0; i < size; i += 2) {
            int a = arr[i].F.F, b = arr[i].F.S;
            int c = (i + 1 < size) ? arr[i + 1].F.F : 0;
            int d = (i + 1 < size) ? arr[i + 1].F.S : 0;

            if (a * b >= c * d) {
                win.push({{a + c * d / (2 * b), b + c * d / (2 * a)}, {arr[i].S.F, arr[i].S.S}});
                if (i + 1 < size)
                    lose.push({{c + c / 2, d + d / 2}, {arr[i + 1].S.F + 1, arr[i + 1].S.S}});
            } else {
                win.push({{c + a * b / (2 * d), d + a * b / (2 * c)}, {arr[i + 1].S.F, arr[i + 1].S.S}});
                lose.push({{a + a / 2, b + b / 2}, {arr[i].S.F + 1, arr[i].S.S}});
            }
        }

        arr.clear();
        while (!win.empty()) {
            arr.push_back(win.front());
            win.pop();
        }

        while (!lose.empty()) {
            if (lose.front().S.F != m)
                arr.push_back(lose.front());
            lose.pop();
        }
    }

    cout << arr[0].S.S;

    return 0;
}
